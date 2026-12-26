
/* ==== FUN_00441e60 @ 00441e60 ==== 
 * signature: undefined __stdcall FUN_00441e60(undefined2 param_1, undefined4 param_2, int param_3)
 * body: 00441e60-00441e98
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00441e60(undefined2 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_004159c0(&DAT_00510878);
  puVar1 = _DAT_0051087c;
  if ((char)uVar2 != '\0') {
    iVar3 = FUN_00410d10(_DAT_0051087c);
    FUN_00441d80(param_1,param_3,(byte *)*puVar1,iVar3 + -1);
    FUN_00435360();
  }
  return;
}


