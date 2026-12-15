// flags: o1
// stream (primary vtable 0x00AD7CF0 in its subclasses). Multi-byte integers
// are stored little-endian unless the record was opened big-endian; floats
// are never swapped. The record is also a cRZOStream_0097621F (+0x1C) and a cRZIStream_0097621F
// (+0x2C) and shares cGZPersistDBRecord_0097621F's reference count. Layout and method
// set follow Scion; methods Scion's sources reproduce exactly are linked from
// Scion and only declared here.
#include <string>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include "cIGZString.h"


// cGZPersistDBSerialRecord_0097621F Get/SetFieldVariant_0097621F (stream type ids differ from cIGZVariant::Type)



class cIGZVariant : public cIGZUnknown
{
public:

	static const uint16_t TypeArray = 0x8000;

	enum Type
	{
		Empty = 0x0000,
		Bool = 0x0001,
		Uint8 = 0x0002,
		Sint8 = 0x0003,
		Uint16 = 0x0004,
		Sint16 = 0x0005,
		Uint32 = 0x0006,
		Sint32 = 0x0007,
		Uint64 = 0x0008,
		Sint64 = 0x0009,
		Float32 = 0x000a,
		Float64 = 0x000b,
		Char = 0x000c,
		RZUnicodeChar = 0x000d,
		RZChar = 0x000e,
		VoidPtr = 0x000f,
		IGZUnknown = 0x0010,
		VoidArray = TypeArray,
		BoolArray = TypeArray | Bool,
		Uint8Array = TypeArray | Uint8,
		Sint8Array = TypeArray | Sint8,
		Uint16Array = TypeArray | Uint16,
		Sint16Array = TypeArray | Sint16,
		Uint32Array = TypeArray | Uint32,
		Sint32Array = TypeArray | Sint32,
		Uint64Array = TypeArray | Uint64,
		Sint64Array = TypeArray | Sint64,
		Float32Array = TypeArray | Float32,
		Float64Array = TypeArray | Float64,
		CharArray = TypeArray | Char,
		RZUnicodeCharArray = TypeArray | RZUnicodeChar,
		RZCharArray = TypeArray | RZChar,
		VoidPtrArray = TypeArray | VoidPtr,
	};

	virtual uint16_t GetType_0097621F() const = 0;
	virtual uint32_t GetCount() const = 0;
	virtual bool Erase() = 0;
	virtual bool CopyFrom_0097621F(cIGZVariant const& value) = 0;
	virtual bool CreateCopy_0097621F(cIGZVariant** value) const = 0;
	virtual bool CanGetVal_0097621F() const = 0;

	virtual bool GetValBool_0097621F(bool& value) const = 0;
	virtual bool GetValBool_0097621F() const = 0;
	virtual void SetValBool(bool value) = 0;

	virtual bool GetValUint8_0097621F(uint8_t& value) const = 0;
	virtual uint8_t GetValUint8_0097621F() const = 0;
	virtual void SetValUint8(uint8_t value) = 0;

	virtual bool GetValSint8_0097621F(int8_t& value) const = 0;
	virtual int8_t GetValSint8_0097621F() const = 0;
	virtual void SetValSint8_0097621F(int8_t value) = 0;

	virtual bool GetValUint16_0097621F(uint16_t& value) const = 0;
	virtual uint16_t GetValUint16_0097621F() const = 0;
	virtual void SetValUint16_0097621F(uint16_t value) = 0;

	virtual bool GetValSint16_0097621F(int16_t& value) const = 0;
	virtual int16_t GetValSint16_0097621F() const = 0;
	virtual void SetValSint16_0097621F(int16_t value) = 0;

	virtual bool GetValUint32_0097621F(uint32_t& value) const = 0;
	virtual uint32_t GetValUint32_0097621F() const = 0;
	virtual void SetValUint32(uint32_t value) = 0;

	virtual bool GetValSint32_0097621F(int32_t& value) const = 0;
	virtual int32_t GetValSint32_0097621F() const = 0;
	virtual void SetValSint32(int32_t value) = 0;

	virtual bool GetValUint64_0097621F(uint64_t& value) const = 0;
	virtual uint64_t GetValUint64_0097621F() const = 0;
	virtual void SetValUint64(uint64_t value) = 0;

	virtual bool GetValSint64_0097621F(int64_t& value) const = 0;
	virtual int64_t GetValSint64_0097621F() const = 0;
	virtual void SetValSint64(int64_t value) = 0;

	virtual bool GetValFloat32_0097621F(float& value) const = 0;
	virtual float GetValFloat32_0097621F() const = 0;
	virtual void SetValFloat32(float vlaue) = 0;

	virtual bool GetValFloat64_0097621F(double& value) const = 0;
	virtual double GetValFloat64_0097621F() const = 0;
	virtual void SetValFloat64(double value) = 0;

	virtual bool GetValChar_0097621F(char& value) const = 0;
	virtual char GetValChar_0097621F() const = 0;
	virtual void SetValChar_0097621F(char value) = 0;

	virtual bool GetValRZUnicodeChar_0097621F(uint16_t& value) const = 0;
	virtual uint16_t GetValRZUnicodeChar_0097621F() const = 0;
	virtual void SetValRZUnicodeChar_0097621F(uint16_t value) = 0;

	virtual bool GetValRZChar_0097621F(char& value) const = 0;
	virtual char GetValRZChar_0097621F() const = 0;
	virtual void SetValRZChar_0097621F(char value) = 0;

	virtual bool GetValVoidPtr_0097621F(void** value) const = 0;
	virtual void* GetValVoidPtr_0097621F() const = 0;
	virtual void SetValVoidPtr_0097621F(void* value) = 0;

	virtual bool CreateValString_0097621F(cIGZString** value) const = 0;
	virtual bool GetValString_0097621F(cIGZString& value) const = 0;
	virtual void SetValString_0097621F(cIGZString const& value) = 0;

	virtual bool GetValVoid_0097621F(void* value, uint32_t& length) const = 0;
	virtual void SetValVoid_0097621F(void* value, uint32_t length) = 0;

	virtual bool GetValUnknown_0097621F(cIGZUnknown** outValue) = 0;
	virtual cIGZUnknown* GetValUnknown_0097621F() = 0;
	virtual void SetValUnknown_0097621F(cIGZUnknown* value) = 0;

	virtual bool& AsBool_0097621F() = 0;
	virtual bool AsBool_0097621F() const = 0;
	virtual uint8_t& AsUint8_0097621F() = 0;
	virtual uint8_t AsUint8_0097621F() const = 0;
	virtual int8_t& AsSint8_0097621F() = 0;
	virtual int8_t AsSint8_0097621F() const = 0;
	virtual uint16_t& AsUint16_0097621F() = 0;
	virtual uint16_t AsUint16_0097621F() const = 0;
	virtual int16_t& AsSint16_0097621F() = 0;
	virtual int16_t AsSint16_0097621F() const = 0;
	virtual uint32_t& AsUint32_0097621F() = 0;
	virtual uint32_t AsUint32_0097621F() const = 0;
	virtual int32_t& AsSint32_0097621F() = 0;
	virtual int32_t AsSint32_0097621F() const = 0;
	virtual uint64_t& AsUint64_0097621F() = 0;
	virtual uint64_t AsUint64_0097621F() const = 0;
	virtual int64_t& AsSint64_0097621F() = 0;
	virtual int64_t AsSint64_0097621F() const = 0;
	virtual float& AsFloat32_0097621F() = 0;
	virtual float AsFloat32_0097621F() const = 0;
	virtual double& AsFloat64_0097621F() = 0;
	virtual double AsFloat64_0097621F() const = 0;
	virtual char& AsChar_0097621F() = 0;
	virtual char AsChar_0097621F() const = 0;
	virtual uint16_t& AsRZUnicodeChar_0097621F() = 0;
	virtual uint16_t AsRZUnicodeChar_0097621F() const = 0;
	virtual char& AsRZChar_0097621F() = 0;
	virtual char AsRZChar_0097621F() const = 0;
	virtual void*& AsVoidPtr_0097621F() = 0;
	virtual void* AsVoidPtr_0097621F() const = 0;

	virtual bool* RefBool_0097621F() const = 0;
	virtual void RefBool_0097621F(bool* value, uint32_t length) = 0;
	virtual uint8_t* RefUint8_0097621F() const = 0;
	virtual void RefUint8_0097621F(uint8_t* value, uint32_t length) = 0;
	virtual int8_t* RefSint8_0097621F() const = 0;
	virtual void RefSint8_0097621F(int8_t* value, uint32_t length) = 0;
	virtual uint16_t* RefUint16_0097621F() const = 0;
	virtual void RefUint16_0097621F(uint16_t* value, uint32_t length) = 0;
	virtual int16_t* RefSint16_0097621F() const = 0;
	virtual void RefSint16_0097621F(int16_t* value, uint32_t length) = 0;
	virtual uint32_t* RefUint32_0097621F() const = 0;
	virtual void RefUint32_0097621F(uint32_t* value, uint32_t length) = 0;
	virtual int32_t* RefSint32_0097621F() const = 0;
	virtual void RefSint32_0097621F(int32_t* value, uint32_t length) = 0;
	virtual uint64_t* RefUint64_0097621F() const = 0;
	virtual void RefUint64_0097621F(uint64_t* value, uint32_t length) = 0;
	virtual int64_t* RefSint64_0097621F() const = 0;
	virtual void RefSint64_0097621F(int64_t* value, uint32_t length) = 0;
	virtual float* RefFloat32_0097621F() const = 0;
	virtual void RefFloat32_0097621F(float* value, uint32_t length) = 0;
	virtual double* RefFloat64_0097621F() const = 0;
	virtual void RefFloat64_0097621F(double* value, uint32_t length) = 0;
	virtual char* RefChar_0097621F() const = 0;
	virtual void RefChar_0097621F(char* value, uint32_t length) = 0;
	virtual uint16_t* RefRZUnicodeChar_0097621F() const = 0;
	virtual void RefRZUnicodeChar_0097621F(uint16_t* value, uint32_t length) = 0;
	virtual char* RefRZChar() const = 0;
	virtual void RefRZChar(char* value, uint32_t length) = 0;
	virtual void** RefVoidPtr_0097621F() const = 0;
	virtual void RefVoidPtr_0097621F(void** value, uint32_t length) = 0;
	virtual void* RefVoid() const = 0;
	virtual void RefVoid(void* value, uint32_t length) = 0;
	virtual cIGZUnknown* RefIGZUnknown_0097621F() const = 0;
	virtual bool RefIGZUnknown_0097621F(uint32_t riid, void** ppvObj) = 0;
	virtual void RefIGZUnknown_0097621F(cIGZUnknown* value) = 0;
};

class cIGZIStream_0097621F;
class cIGZOStream_0097621F;

class cIGZSerializable_0097621F : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream_0097621F &stream) = 0;
	virtual bool Read(cIGZIStream_0097621F &stream) = 0;
};

uint64_t __stdcall RZSwap64_0097621F(uint64_t value);

class cIGZOStream_0097621F : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8_0097621F(int8_t value) = 0;
	virtual bool SetUint8_0097621F(uint8_t value) = 0;
	virtual bool SetSint16_0097621F(int16_t value) = 0;
	virtual bool SetUint16_0097621F(uint16_t value) = 0;
	virtual bool SetSint32_0097621F(int32_t value) = 0;
	virtual bool SetUint32_0097621F(uint32_t value) = 0;
	virtual bool SetSint64_0097621F(int64_t value) = 0;
	virtual bool SetUint64_0097621F(uint64_t value) = 0;
	virtual bool SetFloat32_0097621F(float value) = 0;
	virtual bool SetFloat64_0097621F(double value) = 0;
	virtual bool SetRZCharStr_0097621F(const char *str) = 0;
	virtual bool SetGZStr_0097621F(const cIGZString &str) = 0;
	virtual bool SetGZSerializable_0097621F(const cIGZSerializable_0097621F &data) = 0;
	virtual bool SetVoid_0097621F(const void *buffer, uint32_t size) = 0;
	virtual bool GetError() const = 0;
	virtual void SetUserData_0097621F(cIGZVariant *data) = 0;
	virtual cIGZVariant *GetUserData_0097621F() = 0;
};

class cIGZIStream_0097621F : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t bytes) = 0;
	virtual bool GetSint8_0097621F(int8_t &out) = 0;
	virtual bool GetUint8_0097621F(uint8_t &out) = 0;
	virtual bool GetSint16_0097621F(int16_t &out) = 0;
	virtual bool GetUint16_0097621F(uint16_t &out) = 0;
	virtual bool GetSint32_0097621F(int32_t &out) = 0;
	virtual bool GetUint32_0097621F(uint32_t &out) = 0;
	virtual bool GetSint64_0097621F(int64_t &out) = 0;
	virtual bool GetUint64_0097621F(uint64_t &out) = 0;
	virtual bool GetFloat32_0097621F(float &out) = 0;
	virtual bool GetFloat64_0097621F(double &out) = 0;
	virtual bool GetRZCharStr_0097621F(char *buffer, uint32_t size) = 0;
	virtual bool GetGZStr_0097621F(cIGZString &out) = 0;
	virtual bool GetGZSerializable_0097621F(cIGZSerializable_0097621F &out) = 0;
	virtual bool GetVoid_0097621F(void *buffer, uint32_t size) = 0;
	virtual bool GetError() const = 0;
	virtual void SetUserData_0097621F(cIGZVariant *data) = 0;
	virtual cIGZVariant *GetUserData_0097621F() = 0;
};

class cRZOStream_0097621F : public cIGZOStream_0097621F
{
public:
	cRZOStream_0097621F(bool useLittleEndian);
	virtual ~cRZOStream_0097621F();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool SetSint8_0097621F(int8_t value);
	virtual bool SetUint8_0097621F(uint8_t value);
	virtual bool SetSint16_0097621F(int16_t value);
	virtual bool SetUint16_0097621F(uint16_t value);
	virtual bool SetSint32_0097621F(int32_t value);
	virtual bool SetUint32_0097621F(uint32_t value);
	virtual bool SetSint64_0097621F(int64_t value);
	virtual bool SetUint64_0097621F(uint64_t value);
	virtual bool SetFloat32_0097621F(float value);
	virtual bool SetFloat64_0097621F(double value);
	virtual bool SetRZCharStr_0097621F(const char *str);
	virtual bool SetGZStr_0097621F(const cIGZString &str);
	virtual bool SetGZSerializable_0097621F(const cIGZSerializable_0097621F &data);
	virtual void SetUserData_0097621F(cIGZVariant *data);
	virtual cIGZVariant *GetUserData_0097621F();

	virtual bool Init(bool useLittleEndian);
	virtual bool Shutdown();

protected:
	void EncodeStringLength_0097621F(uint32_t length);

	uint32_t refCount;
	bool useLittleEndian;
	cRZAutoRefCount<cIGZVariant> userData;
};

class cRZIStream_0097621F : public cIGZIStream_0097621F
{
public:
	cRZIStream_0097621F(bool useLittleEndian);
	virtual ~cRZIStream_0097621F();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool GetSint8_0097621F(int8_t &out);
	virtual bool GetUint8_0097621F(uint8_t &out);
	virtual bool GetSint16_0097621F(int16_t &out);
	virtual bool GetUint16_0097621F(uint16_t &out);
	virtual bool GetSint32_0097621F(int32_t &out);
	virtual bool GetUint32_0097621F(uint32_t &out);
	virtual bool GetSint64_0097621F(int64_t &out);
	virtual bool GetUint64_0097621F(uint64_t &out);
	virtual bool GetFloat32_0097621F(float &out);
	virtual bool GetFloat64_0097621F(double &out);
	virtual bool GetRZCharStr_0097621F(char *buffer, uint32_t size);
	virtual bool GetGZStr_0097621F(cIGZString &out);
	virtual bool GetGZSerializable_0097621F(cIGZSerializable_0097621F &out);
	virtual void SetUserData_0097621F(cIGZVariant *data);
	virtual cIGZVariant *GetUserData_0097621F();

	virtual bool Init(bool useLittleEndian);
	virtual bool Shutdown();

protected:
	void DecodeStringLength_0097621F(uint32_t &length);

	uint32_t refCount;
	bool useLittleEndian;
	cRZAutoRefCount<cIGZVariant> userData;
};


class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);   // 0x00408480
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
	cGZPersistResourceKey() {}
	cGZPersistResourceKey(const cGZPersistResourceKey &k) : type(k.type), group(k.group), instance(k.instance) {}
};

class cIGZPersistDBSegment_0097621F : public cIGZUnknown {};

class cIGZPersistDBRecord_0097621F : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey_0097621F() = 0;
	virtual int32_t GetAccessFlags_0097621F() = 0;
	virtual bool Close() = 0;
	virtual bool GetFieldVoid_0097621F(void *data, uint32_t length) = 0;
	virtual bool SetFieldVoid_0097621F(void const *data, uint32_t length) = 0;
	virtual uint32_t GetSize_0097621F() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition_0097621F() = 0;
	virtual bool SeekAbsolute_0097621F(uint32_t position) = 0;
	virtual bool SeekRelative_0097621F(int32_t offset) = 0;
};

class cGZPersistDBRecord_0097621F : public cIGZPersistDBRecord_0097621F
{
public:
	cGZPersistDBRecord_0097621F(cGZPersistResourceKey const &key, cIGZPersistDBSegment_0097621F *segment);   // 0x00975C77
	cGZPersistDBRecord_0097621F(cIGZPersistDBSegment_0097621F *segment);   // 0x00976192
	virtual ~cGZPersistDBRecord_0097621F();                      // 0x0097598D

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cGZPersistResourceKey GetKey_0097621F();
	virtual int32_t GetAccessFlags_0097621F();
	virtual bool Close();

	virtual void SetKey_0097621F(cGZPersistResourceKey const &key);
	virtual void SetAccessFlags_0097621F(int32_t flags);

protected:
	uint16_t refCount;
	uint16_t accessFlags;
	cGZPersistResourceKey key;
	cIGZPersistDBSegment_0097621F *segment;
};

class cIGZPersistDBSerialRecord_0097621F : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord_0097621F *AsIGZPersistDBRecord_0097621F() = 0;

	virtual bool GetFieldUint8_0097621F(uint8_t &value) = 0;
	virtual bool GetFieldUint8_0097621F(uint8_t *array, uint32_t length) = 0;
	virtual bool GetFieldSint8_0097621F(int8_t &value) = 0;
	virtual bool GetFieldSint8_0097621F(int8_t *array, uint32_t length) = 0;
	virtual bool GetFieldUint16_0097621F(uint16_t &value) = 0;
	virtual bool GetFieldUint16_0097621F(uint16_t *array, uint32_t length) = 0;
	virtual bool GetFieldSint16_0097621F(int16_t &value) = 0;
	virtual bool GetFieldSint16_0097621F(int16_t *array, uint32_t length) = 0;
	virtual bool GetFieldUint32_0097621F(uint32_t &value) = 0;
	virtual bool GetFieldUint32_0097621F(uint32_t *array, uint32_t length) = 0;
	virtual bool GetFieldSint32_0097621F(int32_t &value) = 0;
	virtual bool GetFieldSint32_0097621F(int32_t *array, uint32_t length) = 0;
	virtual bool GetFieldUint64_0097621F(uint64_t &value) = 0;
	virtual bool GetFieldUint64_0097621F(uint64_t *array, uint32_t length) = 0;
	virtual bool GetFieldSint64_0097621F(int64_t &value) = 0;
	virtual bool GetFieldSint64_0097621F(int64_t *array, uint32_t length) = 0;
	virtual bool GetFieldFloat32_0097621F(float &value) = 0;
	virtual bool GetFieldFloat32_0097621F(float *array, uint32_t length) = 0;
	virtual bool GetFieldFloat64_0097621F(double &value) = 0;
	virtual bool GetFieldFloat64_0097621F(double *array, uint32_t length) = 0;
	virtual bool GetFieldString_0097621F(cIGZString &string) = 0;
	virtual bool GetFieldResKey_0097621F(cGZPersistResourceKey &key) = 0;
	virtual bool GetFieldVariant(cIGZVariant **outPtr) = 0;
	virtual bool GetFieldVoid_0097621F(void *data, uint32_t length) = 0;

	virtual bool SetFieldUint8_0097621F(uint8_t value) = 0;
	virtual bool SetFieldUint8_0097621F(uint8_t const *array, uint32_t length) = 0;
	virtual bool SetFieldSint8_0097621F(int8_t value) = 0;
	virtual bool SetFieldSint8_0097621F(int8_t const *array, uint32_t length) = 0;
	virtual bool SetFieldUint16_0097621F(uint16_t value) = 0;
	virtual bool SetFieldUint16_0097621F(uint16_t const *array, uint32_t length) = 0;
	virtual bool SetFieldSint16_0097621F(int16_t value) = 0;
	virtual bool SetFieldSint16_0097621F(int16_t const *array, uint32_t length) = 0;
	virtual bool SetFieldUint32_0097621F(uint32_t value) = 0;
	virtual bool SetFieldUint32_0097621F(uint32_t const *array, uint32_t length) = 0;
	virtual bool SetFieldSint32_0097621F(int32_t value) = 0;
	virtual bool SetFieldSint32_0097621F(int32_t const *array, uint32_t length) = 0;
	virtual bool SetFieldUint64_0097621F(uint64_t value) = 0;
	virtual bool SetFieldUint64_0097621F(uint64_t const *array, uint32_t length) = 0;
	virtual bool SetFieldSint64_0097621F(int64_t value) = 0;
	virtual bool SetFieldSint64_0097621F(int64_t const *array, uint32_t length) = 0;
	virtual bool SetFieldFloat32_0097621F(float value) = 0;
	virtual bool SetFieldFloat32_0097621F(float const *array, uint32_t length) = 0;
	virtual bool SetFieldFloat64_0097621F(double value) = 0;
	virtual bool SetFieldFloat64_0097621F(double const *array, uint32_t length) = 0;
	virtual bool SetFieldString_0097621F(cIGZString const &string) = 0;
	virtual bool SetFieldResKey_0097621F(cGZPersistResourceKey const &key) = 0;
	virtual bool SetFieldVariant_0097621F(cIGZVariant const *variant) = 0;
	virtual bool SetFieldVoid_0097621F(void const *data, uint32_t length) = 0;

	virtual uint32_t GetSize_0097621F() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition_0097621F() = 0;
	virtual bool SeekAbsolute_0097621F(uint32_t position) = 0;
	virtual bool SeekRelative_0097621F(int32_t offset) = 0;
};

class cGZPersistDBSerialRecord_0097621F :
	public cIGZPersistDBSerialRecord_0097621F,
	public cGZPersistDBRecord_0097621F,
	public cRZOStream_0097621F,
	public cRZIStream_0097621F
{
public:
	cGZPersistDBSerialRecord_0097621F(cGZPersistResourceKey const &key, cIGZPersistDBSegment_0097621F *segment, bool useLittleEndian);   // 0x00975CB5
	cGZPersistDBSerialRecord_0097621F(cIGZPersistDBSegment_0097621F *segment, bool useLittleEndian);   // 0x009761C4
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cIGZPersistDBRecord_0097621F *AsIGZPersistDBRecord_0097621F();
	virtual bool SetRZCharStr_0097621F(const char *str);   // 0x00976A6E (cRZOStream_0097621F slot)
	virtual bool SetGZStr_0097621F(const cIGZString &str);     // 0x00975B6B
	virtual bool SetVoid_0097621F(const void *buffer, uint32_t size);   // 0x00975C10
	virtual bool GetGZStr_0097621F(cIGZString &out);           // 0x00975B9A
	virtual bool Skip(uint32_t bytes);                // 0x00975C34
	virtual bool GetError() const;                    // 0x0094A5EA
	virtual bool GetVoid_0097621F(void *buffer, uint32_t size);   // 0x00975C08

	virtual bool GetFieldUint8_0097621F(uint8_t &value);
	virtual bool GetFieldUint8_0097621F(uint8_t *array, uint32_t length);
	virtual bool GetFieldSint8_0097621F(int8_t &value);
	virtual bool GetFieldSint8_0097621F(int8_t *array, uint32_t length);
	virtual bool GetFieldUint16_0097621F(uint16_t &value);
	virtual bool GetFieldUint16_0097621F(uint16_t *array, uint32_t length);
	virtual bool GetFieldSint16_0097621F(int16_t &value);
	virtual bool GetFieldSint16_0097621F(int16_t *array, uint32_t length);
	virtual bool GetFieldUint32_0097621F(uint32_t &value);
	virtual bool GetFieldUint32_0097621F(uint32_t *array, uint32_t length);
	virtual bool GetFieldSint32_0097621F(int32_t &value);
	virtual bool GetFieldSint32_0097621F(int32_t *array, uint32_t length);
	virtual bool GetFieldUint64_0097621F(uint64_t &value);
	virtual bool GetFieldUint64_0097621F(uint64_t *array, uint32_t length);
	virtual bool GetFieldSint64_0097621F(int64_t &value);
	virtual bool GetFieldSint64_0097621F(int64_t *array, uint32_t length);
	virtual bool GetFieldFloat32_0097621F(float &value);
	virtual bool GetFieldFloat32_0097621F(float *array, uint32_t length);
	virtual bool GetFieldFloat64_0097621F(double &value);
	virtual bool GetFieldFloat64_0097621F(double *array, uint32_t length);
	virtual bool GetFieldString_0097621F(cIGZString &string);
	virtual bool GetFieldResKey_0097621F(cGZPersistResourceKey &key);
	virtual bool GetFieldVariant(cIGZVariant **outPtr);
	virtual bool GetFieldVoid_0097621F(void *data, uint32_t length) = 0;

	virtual bool SetFieldUint8_0097621F(uint8_t value);
	virtual bool SetFieldUint8_0097621F(uint8_t const *array, uint32_t length);
	virtual bool SetFieldSint8_0097621F(int8_t value);
	virtual bool SetFieldSint8_0097621F(int8_t const *array, uint32_t length);
	virtual bool SetFieldUint16_0097621F(uint16_t value);
	virtual bool SetFieldUint16_0097621F(uint16_t const *array, uint32_t length);
	virtual bool SetFieldSint16_0097621F(int16_t value);
	virtual bool SetFieldSint16_0097621F(int16_t const *array, uint32_t length);
	virtual bool SetFieldUint32_0097621F(uint32_t value);
	virtual bool SetFieldUint32_0097621F(uint32_t const *array, uint32_t length);
	virtual bool SetFieldSint32_0097621F(int32_t value);
	virtual bool SetFieldSint32_0097621F(int32_t const *array, uint32_t length);
	virtual bool SetFieldUint64_0097621F(uint64_t value);
	virtual bool SetFieldUint64_0097621F(uint64_t const *array, uint32_t length);
	virtual bool SetFieldSint64_0097621F(int64_t value);
	virtual bool SetFieldSint64_0097621F(int64_t const *array, uint32_t length);
	virtual bool SetFieldFloat32_0097621F(float value);
	virtual bool SetFieldFloat32_0097621F(float const *array, uint32_t length);
	virtual bool SetFieldFloat64_0097621F(double value);
	virtual bool SetFieldFloat64_0097621F(double const *array, uint32_t length);
	virtual bool SetFieldString_0097621F(cIGZString const &string);
	virtual bool SetFieldResKey_0097621F(cGZPersistResourceKey const &key);
	virtual bool SetFieldVariant_0097621F(cIGZVariant const *variant);
	virtual bool SetFieldVoid_0097621F(void const *data, uint32_t length) = 0;

protected:
	bool useLittleEndian;   // +0x3C
};



class f110VarStub_0097621F
{
public:
	f110VarStub_0097621F();   // 0x009166D4 (cRZVariant constructor)
	uint32_t data[5];
};

#define SCALAR_CASE_0097621F(id, getter, ctype, setter) \
	case id: \
	{ \
		uint32_t v; \
		ok = getter(*(ctype *)&v); \
		if (ok) \
			variant->setter(v); \
		break; \
	}

#define ARRAY_CASE_0097621F(id, ctype, gtype, getter, setter) \
	case id: \
	{ \
		if (!GetFieldUint32_0097621F(count)) \
		{ \
			ok = false; \
			break; \
		} \
		ctype stackBuf[0x80]; \
		ctype *heap = count > 0x80 ? new ctype[count] : 0; \
		ctype *buf = heap ? heap : stackBuf; \
		ok = getter((gtype *)buf, count); \
		variant->setter(buf, count); \
		delete[] heap; \
		break; \
	}

#pragma code_seg(".text$0097621F")
bool cGZPersistDBSerialRecord_0097621F::GetFieldVariant(cIGZVariant **outPtr)
{
	uint32_t count = 0;
	uint32_t type;
	if (!GetFieldUint32_0097621F(type))
		return false;
	cIGZVariant *variant = (cIGZVariant *)new f110VarStub_0097621F;
	variant->AddRef();
	bool ok;
	switch (type)
	{
	case 0:
		ok = true;
		break;
	case 11:
	{
		bool b;
		ok = GetFieldUint8_0097621F(*(uint8_t *)&b);
		if (ok)
			variant->SetValBool(b != 0);
		break;
	}
	SCALAR_CASE_0097621F(1, GetFieldUint8_0097621F, uint8_t, SetValUint8)
	SCALAR_CASE_0097621F(5, GetFieldSint8_0097621F, int8_t, SetValSint8_0097621F)
	SCALAR_CASE_0097621F(2, GetFieldUint16_0097621F, uint16_t, SetValUint16_0097621F)
	SCALAR_CASE_0097621F(6, GetFieldSint16_0097621F, int16_t, SetValSint16_0097621F)
	SCALAR_CASE_0097621F(3, GetFieldUint32_0097621F, uint32_t, SetValUint32)
	SCALAR_CASE_0097621F(7, GetFieldSint32_0097621F, int32_t, SetValSint32)
	case 4:
	{
		uint64_t v;
		ok = GetFieldUint64_0097621F(v);
		if (ok)
			variant->SetValUint64(v);
		break;
	}
	case 8:
	{
		int64_t v;
		ok = GetFieldSint64_0097621F(v);
		if (ok)
			variant->SetValSint64(v);
		break;
	}
	case 9:
	{
		float v;
		ok = GetFieldFloat32_0097621F(v);
		if (ok)
			variant->SetValFloat32(v);
		break;
	}
	case 10:
	{
		double v;
		ok = GetFieldFloat64_0097621F(v);
		if (ok)
			variant->SetValFloat64(v);
		break;
	}
	SCALAR_CASE_0097621F(12, GetFieldUint8_0097621F, uint8_t, SetValRZChar_0097621F)
	case 0x8000:
	{
		if (!GetFieldUint32_0097621F(count))
		{
			ok = false;
			break;
		}
		uint8_t stackBuf[0x80];
		uint8_t *heap = count > 0x80 ? new uint8_t[count] : 0;
		uint8_t *buf = heap ? heap : stackBuf;
		ok = GetFieldVoid_0097621F(buf, count);
		variant->RefVoid(buf, count);
		delete[] heap;
		break;
	}
	ARRAY_CASE_0097621F(0x800B, bool, uint8_t, GetFieldUint8_0097621F, RefBool_0097621F)
	ARRAY_CASE_0097621F(0x8001, uint8_t, uint8_t, GetFieldUint8_0097621F, RefUint8_0097621F)
	ARRAY_CASE_0097621F(0x8005, int8_t, int8_t, GetFieldSint8_0097621F, RefSint8_0097621F)
	ARRAY_CASE_0097621F(0x8002, uint16_t, uint16_t, GetFieldUint16_0097621F, RefUint16_0097621F)
	ARRAY_CASE_0097621F(0x8006, int16_t, int16_t, GetFieldSint16_0097621F, RefSint16_0097621F)
	ARRAY_CASE_0097621F(0x8003, uint32_t, uint32_t, GetFieldUint32_0097621F, RefUint32_0097621F)
	ARRAY_CASE_0097621F(0x8007, int32_t, int32_t, GetFieldSint32_0097621F, RefSint32_0097621F)
	ARRAY_CASE_0097621F(0x8004, uint64_t, uint64_t, GetFieldUint64_0097621F, RefUint64_0097621F)
	ARRAY_CASE_0097621F(0x8008, int64_t, int64_t, GetFieldSint64_0097621F, RefSint64_0097621F)
	ARRAY_CASE_0097621F(0x8009, float, float, GetFieldFloat32_0097621F, RefFloat32_0097621F)
	ARRAY_CASE_0097621F(0x800A, double, double, GetFieldFloat64_0097621F, RefFloat64_0097621F)
	ARRAY_CASE_0097621F(0x8011, char, uint8_t, GetFieldUint8_0097621F, RefChar_0097621F)
	ARRAY_CASE_0097621F(0x8010, uint16_t, uint16_t, GetFieldUint16_0097621F, RefRZUnicodeChar_0097621F)
	case 0x800C:
	{
		cRZString str;
		ok = GetFieldString_0097621F(str);
		variant->RefRZChar((char *)str.data(), str.size());
		break;
	}
	default:
		variant->Release();
		return false;
	}
	if (ok)
	{
		*outPtr = variant;
		return true;
	}
	variant->Release();
	return false;
}
#pragma code_seg()

// submitted: noratheexplora
