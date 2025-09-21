#include "..\include\Vector4.hpp"
#include "..\include\Vector3.hpp"
#include "..\include\Vector2.hpp"

namespace Math
{
	// Basic operations


	Vector3 Vector3::operator*(float value) const
	{
		return Vector3(x * value,  y * value, z * value);
	}
	Vector3 Vector3::operator/(float value) const
	{
		return Vector3(x / value, y / value, z / value);
	}
	Vector3 Vector3::operator+(const Vector3& other) const
	{
		return Vector3(x + other.x, y + other.y, z + other.z);
	}


	Vector3 Vector3::operator-(const Vector3& other) const
	{
		return Vector3(x - other.x, y - other.y, z - other.z);
	}


	Vector3 Vector3::operator*(const Vector3& other) const
	{
		return Vector3(x * other.x, y * other.y, z * other.z);
	}


	Vector3 Vector3::operator/(const Vector3& other) const
	{
		return Vector3(x / other.x, y / other.y, z / other.z);
	}

	Vector3 Vector3::operator-() const
	{
		return Vector3(-x, -y, -z);
	}


	void Vector3::operator+=(const Vector3& other)
	{
		this->x += other.x;
		this->y += other.y;
		this->z += other.z;
	}


	void Vector3::operator-=(const Vector3& other)
	{
		this->x -= other.x;
		this->y -= other.y;
		this->z -= other.z;
	}


	void Vector3::operator/=(const Vector3& other)
	{
		this->x /= other.x;
		this->y /= other.y;
		this->z /= other.z;
	}


	void Vector3::operator*=(const Vector3& other)
	{
		this->x *= other.x;
		this->y *= other.y;
		this->z *= other.z;
	}

	void Vector3::operator/=(float value)
	{
		this->x /= value;
		this->y /= value;
		this->z /= value;
	}


	void Vector3::operator*=(float value)
	{
		this->x *= value;
		this->y *= value;
		this->z *= value;
	}

	bool Vector3::operator==(const Vector3& other) const
	{
		return x == other.x && y == other.y && z == other.z;
	}

	bool Vector3::operator!=(const Vector3& other) const
	{
		return x != other.x || y != other.y || z != other.z;
	}

	Vector3::operator Vector2() { return Vector2(x, y); }
	Vector3::operator Vector4() { return Vector4(x, y, z, 0); }
}