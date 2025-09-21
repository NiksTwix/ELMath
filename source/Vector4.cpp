#include "..\include\Vector2.hpp"
#include "..\include\Vector3.hpp"
#include "..\include\Vector4.hpp"


namespace Math
{
	// Basic operations

	Vector4 Vector4::operator*(float value) const
	{
		return Vector4(x * value, y * value, z * value, w * value);
	}
	Vector4 Vector4::operator/(float value) const
	{
		return Vector4(x / value, y / value, z / value, w / value);
	}

	Vector4 Vector4::operator+(const Vector4& other) const
	{
		return Vector4(x + other.x, y + other.y, z + other.z, w + other.w);
	}


	Vector4 Vector4::operator-(const Vector4& other) const
	{
		return Vector4(x - other.x, y - other.y, z - other.z, w - other.w);
	}


	Vector4 Vector4::operator*(const Vector4& other) const
	{
		return Vector4(x * other.x, y * other.y, z * other.z, w * other.w);
	}


	Vector4 Vector4::operator/(const Vector4& other) const
	{
		return Vector4(x / other.x, y / other.y, z / other.z, w / other.w);
	}

	Vector4 Vector4::operator-() const 
	{
		return Vector4(-x, -y, -z, -w);
	}

	void Vector4::operator+=(const Vector4& other)
	{
		this->x += other.x;
		this->y += other.y;
		this->z += other.z;
		this->w += other.w;
		
	}


	void Vector4::operator-=(const Vector4& other)
	{
		this->x -= other.x;
		this->y -= other.y;
		this->z -= other.z;
		this->w -= other.w;
	}


	void Vector4::operator/=(const Vector4& other)
	{
		this->x /= other.x;
		this->y /= other.y;
		this->z /= other.z;
		this->w /= other.w;
	}


	void Vector4::operator*=(const Vector4& other)
	{
		this->x *= other.x;
		this->y *= other.y;
		this->z *= other.z;
		this->w *= other.w;
	}
	void Vector4::operator/=(float value)
	{
		this->x /= value;
		this->y /= value;
		this->z /= value;
		this->w /= value;
	}


	void Vector4::operator*=(float value)
	{
		this->x *= value;
		this->y *= value;
		this->z *= value;
		this->w *= value;
	}


	bool Vector4::operator==(const Vector4& other) const
	{
		return x == other.x && y == other.y && z == other.z && w == other.w;
	}

	bool Vector4::operator!=(const Vector4& other) const
	{
		return x != other.x || y != other.y || z != other.z || w != other.w;
	}

	Vector4::operator Vector2() { return Vector2(x, y); }
	Vector4::operator Vector3() { return Vector3(x, y, z); }
}