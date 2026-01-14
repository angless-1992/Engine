#ifndef _KSTRFUN_H_
#define _KSTRFUN_H_

#include <string.h>
#include <stdio.h>

// Ham copy chuoi an toan - thay the cho ham bi thieu
// Giup tranh loi tran bo nho (Buffer Overflow)
inline void g_StrCpyLen(char* szDest, const char* szSrc, int nLen)
{
    // Kiem tra dau vao, neu null hoac do dai <= 0 thi bo qua
    if (!szDest || nLen <= 0) return;

    // Neu nguon null thi gan ky tu dau tien la null (chuoi rong)
    if (!szSrc)
    {
        szDest[0] = 0;
        return;
    }

    // Copy toi da nLen - 1 ky tu tu nguon sang dich
    strncpy(szDest, szSrc, nLen - 1);

    // Bat buoc ky tu cuoi cung phai la Null (\0) de ket thuc chuoi an toan
    szDest[nLen - 1] = 0;
}

#endif