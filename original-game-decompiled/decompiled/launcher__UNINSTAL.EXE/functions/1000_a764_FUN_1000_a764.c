
/* ==== FUN_1000_a764 @ 1000:a764 ==== 
 * signature: undefined __cdecl16near FUN_1000_a764(void)
 * body: 1000:a764-1000:a7af
 */

void __cdecl16near
FUN_1000_a764(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  
  do {
    uVar3 = param_2;
    LSTRCPY(unaff_CS,param_3,param_4,param_1);
    uVar2 = FUN_1000_a7b0(param_1,param_2,uVar3);
    unaff_CS = 0x1070;
    _WSPRINTF(0x1070,uVar2,0xb8d6,0x1000,DAT_1008_07a8);
    DAT_1008_07a8 = DAT_1008_07a8 + 1;
    iVar1 = FUN_1000_9a44(param_1,param_2,0);
  } while (iVar1 == 0);
  return;
}


