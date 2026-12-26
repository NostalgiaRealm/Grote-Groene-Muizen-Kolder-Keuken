
/* ==== FUN_00447e50 @ 00447e50 ==== 
 * signature: undefined __stdcall FUN_00447e50(undefined4 param_1, char param_2, ushort * param_3)
 * body: 00447e50-00447f07
 */

void FUN_00447e50(undefined4 param_1,char param_2,ushort *param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  short local_10;
  short sStack_e;
  short local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = FUN_004010c0(param_1);
  local_4 = *(undefined4 *)(iVar3 + 0x22);
  local_8 = *(undefined4 *)(iVar3 + 0x1e);
  uVar1 = *(undefined4 *)(iVar3 + 0x2e);
  uVar4 = FUN_00401000((undefined2)param_1,param_1._2_2_ + 1);
  iVar3 = FUN_004010c0(uVar4);
  uVar4 = *(undefined4 *)(iVar3 + 0x22);
  *(undefined4 *)param_3 = *(undefined4 *)(iVar3 + 0x1e);
  *(undefined4 *)(param_3 + 2) = uVar4;
  uVar4 = *(undefined4 *)(iVar3 + 0x2e);
  uVar2 = FUN_004016d0((ushort *)&local_8);
  if (((char)uVar2 == '\0') && (uVar2 = FUN_004016d0(param_3), (char)uVar2 == '\0')) {
    local_c = (short)uVar1;
    local_10 = (short)uVar4;
    sStack_e = (short)((uint)uVar4 >> 0x10);
    FUN_00402190((short *)param_3,(short)((uint)uVar1 >> 0x10) - sStack_e,local_c - local_10);
    if (param_2 != '\0') {
      return;
    }
    FUN_00406d50((short *)&local_8,(short *)param_3,(short *)param_3);
    return;
  }
  *(undefined4 *)param_3 = local_8;
  *(undefined4 *)(param_3 + 2) = local_4;
  return;
}


