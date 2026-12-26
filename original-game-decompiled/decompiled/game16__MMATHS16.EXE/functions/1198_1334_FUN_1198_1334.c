
/* ==== FUN_1198_1334 @ 1198:1334 ==== 
 * signature: undefined __cdecl16far FUN_1198_1334(void)
 * body: 1198:1334-1198:136b
 */

void __cdecl16far FUN_1198_1334(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  if (DAT_1610_29f0 != 0) {
    FUN_1068_0546(1,CONCAT22((int)((ulong)DAT_1610_29f0 >> 0x10),(int)DAT_1610_29f0 + 0x30));
    uVar3 = FUN_1068_082c(3,0x80);
    uVar2 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    iVar1 = (int)DAT_1610_29f0;
    *(undefined2 *)(iVar1 + 0x30) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0x32) = (int)((ulong)uVar3 >> 0x10);
    DAT_1610_2d6a = DAT_1610_143e;
  }
  return;
}


