
/* ==== FUN_15d0_04f8 @ 15d0:04f8 ==== 
 * signature: undefined __cdecl16far FUN_15d0_04f8(void)
 * body: 15d0:04f8-15d0:0510;15d0:0512-15d0:0556;15d0:0558-15d0:0560
 */

undefined2 __cdecl16far
FUN_15d0_04f8(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4,undefined2 param_5,
             undefined2 param_6,int *param_7)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined4 uVar4;
  
  uVar3 = param_4 | param_3;
  if (uVar3 == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = FUN_15d0_04d6(param_1,param_2,param_3,param_4);
    if ((iVar2 != 10) || (uVar1 = 10, uVar3 != 0x8004)) {
      uVar4 = GETPROCADDRESS(unaff_CS,param_5,param_6);
      iVar2 = (int)((ulong)uVar4 >> 0x10);
      *param_7 = (int)uVar4;
      ((int *)param_7)[1] = iVar2;
      if (iVar2 != 0 || *param_7 != 0) {
        return 0;
      }
      uVar1 = 8;
    }
  }
  return uVar1;
}


