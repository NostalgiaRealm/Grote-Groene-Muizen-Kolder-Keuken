
/* ==== FUN_00491820 @ 00491820 ==== 
 * signature: undefined __stdcall FUN_00491820(int * param_1)
 * body: 00491820-004918a2
 */

void FUN_00491820(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) && (*(int *)(iVar1 + 0x42) == 0))
     && (((*(byte *)(iVar1 + 0x24) & 1) != 0 &&
         (*(short *)(iVar1 + 0x20) == *(short *)(iVar1 + 0x22))))) {
    uVar2 = FUN_0045dde0();
    iVar1 = *(int *)(iVar1 + 0x34);
    uVar3 = FUN_00401340();
    if (iVar1 + uVar2 < uVar3) {
      uVar2 = FUN_00401340();
      *(uint *)(*param_1 + 0x34) = uVar2;
      FUN_00417310(param_1,1);
      FUN_00417100(param_1,1,(undefined1 *)0x0);
      FUN_00419eb0(param_1,(uint)(*(short *)(*param_1 + 0x38) == 0),FUN_0048c3c0);
      FUN_00417100(param_1,0,(undefined1 *)0x0);
      FUN_00417310(param_1,0);
    }
  }
  return;
}


