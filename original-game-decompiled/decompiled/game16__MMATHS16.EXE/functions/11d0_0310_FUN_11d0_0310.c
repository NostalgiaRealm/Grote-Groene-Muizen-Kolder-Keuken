
/* ==== FUN_11d0_0310 @ 11d0:0310 ==== 
 * signature: undefined __cdecl16far FUN_11d0_0310(void)
 * body: 11d0:0310-11d0:0406
 */

uint __cdecl16far FUN_11d0_0310(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 in_DX;
  int iVar5;
  undefined4 uVar6;
  
  uVar2 = FUN_11d0_0220();
  uVar1 = DAT_1610_2118;
  *(undefined2 *)0x86f8 = uVar2;
  *(undefined2 *)0x86fa = in_DX;
  uVar3 = FUN_11d0_12bc();
  if ((char)uVar3 != '\0') {
    uVar6 = FUN_1150_15a6(0xf0018);
    uVar1 = DAT_1610_2118;
    iVar5 = (int)((ulong)uVar6 >> 0x10);
    *(undefined2 *)0x86fc = (int)uVar6;
    *(int *)0x86fe = iVar5;
    uVar3 = FUN_11d0_12bc();
    if ((char)uVar3 != '\0') {
      uVar2 = FUN_11d0_0164();
      uVar1 = DAT_1610_2118;
      *(undefined2 *)0x8700 = uVar2;
      *(int *)0x8702 = iVar5;
      uVar3 = 0;
      if (iVar5 != 0 || *(int *)0x8700 != 0) {
        uVar2 = FUN_11d0_0174();
        uVar1 = DAT_1610_2118;
        *(undefined2 *)0x8704 = uVar2;
        *(int *)0x8706 = iVar5;
        uVar3 = FUN_11d0_12bc();
        if ((char)uVar3 != '\0') {
          uVar2 = FUN_11d0_0260();
          uVar1 = DAT_1610_2118;
          *(undefined2 *)0x8708 = uVar2;
          *(int *)0x870a = iVar5;
          uVar3 = FUN_11d0_12bc();
          if ((char)uVar3 != '\0') {
            uVar6 = FUN_1150_15a6(0xf0018);
            uVar1 = DAT_1610_2118;
            *(undefined2 *)0x870c = (int)uVar6;
            *(undefined2 *)0x870e = (int)((ulong)uVar6 >> 0x10);
            uVar3 = FUN_11d0_12bc();
            if ((char)uVar3 != '\0') {
              uVar6 = FUN_1150_15a6(0xf0018);
              uVar1 = DAT_1610_2118;
              uVar2 = (undefined2)((ulong)uVar6 >> 0x10);
              *(undefined2 *)0x8710 = (int)uVar6;
              *(undefined2 *)0x8712 = uVar2;
              uVar3 = FUN_11d0_12bc();
              if ((char)uVar3 != '\0') {
                uVar4 = FUN_11d0_0184();
                uVar1 = DAT_1610_2118;
                *(undefined2 *)0x8714 = uVar4;
                *(undefined2 *)0x8716 = uVar2;
                uVar3 = FUN_11d0_12bc();
                if ((char)uVar3 != '\0') {
                  uVar3 = FUN_11d0_0270();
                }
                return uVar3;
              }
            }
          }
        }
      }
    }
  }
  return uVar3 & 0xff00;
}


