
/* ==== FUN_00441ce0 @ 00441ce0 ==== 
 * signature: undefined __fastcall FUN_00441ce0(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00441ce0-00441d39
 */

void __fastcall FUN_00441ce0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  
  if ((*(byte *)((int)param_3 + 5) & 0x80) == 0) {
    uVar4 = FUN_00441350(param_1,param_2,(int)param_3 + 6,1);
    *(short *)(param_3 + 1) = (short)uVar4;
  }
  else {
    iVar1 = *(int *)*param_3;
    uVar4 = FUN_00441350(param_1,param_2,iVar1 + 6,*(undefined2 *)(iVar1 + 0x20));
    uVar3 = (ushort)uVar4 | 0x8000;
    *(ushort *)(iVar1 + 4) = uVar3;
    *(ushort *)(param_3 + 1) = uVar3;
    uVar2 = *(undefined4 *)(iVar1 + 10);
    *(undefined4 *)((int)param_3 + 6) = *(undefined4 *)(iVar1 + 6);
    *(undefined4 *)((int)param_3 + 10) = uVar2;
  }
  FUN_004159a0((short *)((int)param_3 + 6),*(ushort *)(param_3 + 1));
  return;
}


