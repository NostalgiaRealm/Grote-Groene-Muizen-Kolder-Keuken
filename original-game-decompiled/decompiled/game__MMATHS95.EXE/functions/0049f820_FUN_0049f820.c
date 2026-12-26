
/* ==== FUN_0049f820 @ 0049f820 ==== 
 * signature: undefined __stdcall FUN_0049f820(int * param_1)
 * body: 0049f820-0049f8a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049f820(int *param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined4 local_8 [2];
  
  iVar1 = *param_1;
  sVar3 = *(short *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20);
  iVar2 = *(int *)((int)param_1 + 0x1a);
  if (iVar2 != 0) {
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    sVar3 = (short)iVar2;
  }
  FUN_00402e90((undefined2 *)local_8);
  if (sVar3 == 1) {
    FUN_004c8710(local_8,(undefined4 *)(iVar1 + 0x14));
  }
  else {
    FUN_004c8650(sVar3,local_8,(undefined4 *)(iVar1 + 0x14));
  }
  *(char *)(iVar1 + 0x33) = (char)sVar3;
  FUN_0043ec20((byte *)(iVar1 + 0xf),0,'\x01');
  FUN_004a3000(DAT_005125f0,param_1[1],_DAT_00512b98);
  return;
}


