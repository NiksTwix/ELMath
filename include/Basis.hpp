#include "Vector2.hpp"
#include "Vector3.hpp"
#include "Vector4.hpp"
#include "Quaternion.hpp"
#include "MathFunctions.hpp"

namespace Math
{
	struct Basis
	{
	private:
		Quaternion rotation;
		Vector3 scale;
	public:
        // Конструкторы
        Basis() : rotation(Quaternion()), scale(1, 1, 1) {}
        Basis(const Quaternion& rot, const Vector3& scl = Vector3(1, 1, 1))
            : rotation(rot), scale(scl) {
        }

        // Получение осей (вычисляются на лету)
        Vector3 x() const { return rotation * Vector3(scale.x, 0, 0); }
        Vector3 y() const { return rotation * Vector3(0, scale.y, 0); }
        Vector3 z() const { return rotation * Vector3(0, 0, scale.z); }

        // Основные операции
        Basis operator*(const Basis& other) const {
            return Basis(
                rotation * other.rotation,
                scale * other.scale
            );
        }

        Vector3 operator*(const Vector3& v) const {
            return rotation * (v * scale);
        }

        // Преобразования
        // Поворот относительно локальной оси (старое на новое)
        void RotateLocal(const Vector3& axis, float angle) {
            rotation = rotation * FromAxisAngle(axis, angle);
        }

        // Поворот относительно глобальной оси (новое на старое)
        void RotateGlobal(const Vector3& axis, float angle) {
            rotation = FromAxisAngle(axis, angle) * rotation;
        }

        // Для удобства
        void Rotate(const Vector3& axis, float angle, bool is_global = false) {
            if (is_global) {
                RotateGlobal(axis, angle);
            }
            else {
                RotateLocal(axis, angle);
            }
        }

        void Scale(const Vector3& scl) {
            scale *= scl;
        }

        // Утилиты
        Basis Inverted() const {
            return Basis(Inverse(rotation), Vector3(1 / scale.x, 1 / scale.y, 1 / scale.z));
        }

        bool IsOrthogonal() const {
            return abs(Length(rotation) - 1.0f) < FLT_EPSILON;
        }

        // Для обратной совместимости с твоим кодом
        Quaternion GetRotation() const { return rotation; }
        Vector3 GetScale() const { return scale; }
        void SetRotation(const Quaternion& rot) { rotation = rot; }
        void SetScale(const Vector3& scl) { scale = scl; }
    };
}
