#include <iostream>

class DynamicString
{
public:
    int GetLength(const char* str) {
        int count = 0;
        while (str[count] != '\0') {
            count++;
        }
        return count;
    }

    DynamicString()
    {
        Size = 0;
        Data = nullptr;
    }

    DynamicString(const char* str) {
        Size = GetLength(str);
        Data = new char[Size + 1];

        for (int i = 0; i < Size; i++) {
            this->Data[i] = str[i];
        }
        Data[Size] = '\0';
    }

    DynamicString(const DynamicString& Other) {
        Size = Other.Size;
        Data = new char[Size + 1];

        for (int i = 0; i < Size; i++) {
            Data[i] = Other.Data[i];
        }
        Data[Size] = '\0';
    }

    ~DynamicString()
    {
        delete[] Data;
        Data = nullptr;
       
    }

    DynamicString operator+(const DynamicString& RHS)
    {
        DynamicString Result;
        Result.Size = this->Size + RHS.Size;

        delete[] Result.Data;
        Result.Data = new char[Result.Size + 1];

        for (int i = 0; i < this->Size; i++) {
            Result.Data[i] = this->Data[i];
        }
        int j = 0;
        for (int i = this->Size; i < Result.Size; i++)
        {
            Result.Data[i] = RHS.Data[j];
            j++;
        }
        Result.Data[Result.Size] = '\0';

        return Result;
    }

    inline const char* GetPointer() const
    {
        return Data;
    }

    bool operator==(const DynamicString& Other)
    {
        if (Size != Other.Size)
        {
            return false;
        }

        for (int i = 0; i < Size; i++)
        {
            if (Data[i] != Other.Data[i])
            {
                return false;
            }
        }

        return true;
    }

    char* Data;
    int Size = 0;
};
