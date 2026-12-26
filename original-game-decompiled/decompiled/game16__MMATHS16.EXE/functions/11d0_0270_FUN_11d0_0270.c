
/* ==== FUN_11d0_0270 @ 11d0:0270 ==== 
 * signature: undefined __cdecl16far FUN_11d0_0270(void)
 * body: 11d0:0270-11d0:030e
 */

char __cdecl16far FUN_11d0_0270(void)

{
  undefined2 uVar1;
  char extraout_AL;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar5 = FUN_1150_15a6(0xf0018);
  uVar1 = DAT_1610_2118;
  *(undefined2 *)0x8744 = (int)uVar5;
  *(undefined2 *)0x8746 = (int)((ulong)uVar5 >> 0x10);
  FUN_11d0_12bc();
  if (extraout_AL != '\0') {
    uVar5 = FUN_1150_15a6(0xf0018);
    uVar1 = DAT_1610_2118;
    *(undefined2 *)0x8748 = (int)uVar5;
    *(undefined2 *)0x874a = (int)((ulong)uVar5 >> 0x10);
    cVar2 = FUN_11d0_12bc();
    if (cVar2 != '\0') {
      uVar5 = FUN_1150_15a6(0xf0018);
      uVar1 = DAT_1610_2118;
      uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
      *(undefined2 *)0x874c = (int)uVar5;
      *(undefined2 *)0x874e = uVar4;
      cVar2 = FUN_11d0_12bc();
      if (cVar2 != '\0') {
        uVar3 = FUN_11d0_0210();
        uVar1 = DAT_1610_2118;
        *(undefined2 *)0x8750 = uVar3;
        *(undefined2 *)0x8752 = uVar4;
        cVar2 = FUN_11d0_12bc();
        if (cVar2 != '\0') {
          uVar3 = FUN_11d0_0194();
          uVar1 = DAT_1610_2118;
          *(undefined2 *)0x8754 = uVar3;
          *(undefined2 *)0x8756 = uVar4;
          cVar2 = FUN_11d0_12bc();
          return '\x01' - (cVar2 == '\0');
        }
      }
    }
  }
  return '\0';
}


