
/* ==== FUN_00459ac0 @ 00459ac0 ==== 
 * signature: short __fastcall FUN_00459ac0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 * param_4, short param_5, uint param_6)
 * body: 00459ac0-00459b96
 */

short __fastcall
FUN_00459ac0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 *param_4,short param_5,
            uint param_6)

{
  undefined4 *puVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  short sVar7;
  short local_a;
  
  local_a = 0;
  sVar7 = 1;
  if (DAT_00512ab0 != '\0') {
    sVar7 = param_5;
  }
  uVar3 = FUN_00441350(param_1,param_2,(int)param_4,sVar7);
  uVar2 = (ushort)uVar3;
  iVar4 = FUN_00412cc0(param_6);
  *param_3 = iVar4;
  if (iVar4 == 0) {
    uVar6 = FUN_00414730();
    local_a = (short)uVar6;
    if (local_a == 0) {
      local_a = -0x29;
    }
  }
  else if (DAT_00512ab0 == '\0') {
    param_3[1] = -0x100000;
    *(ushort *)(param_3 + 2) = uVar2;
    uVar6 = param_4[1];
    *(undefined4 *)((int)param_3 + 10) = *param_4;
    *(undefined4 *)((int)param_3 + 0xe) = uVar6;
  }
  else {
    puVar5 = FUN_00416c50(sVar7);
    param_3[1] = (int)puVar5;
    puVar1 = (undefined4 *)*puVar5;
    *(ushort *)(puVar1 + 1) = uVar2 | 0x8000;
    uVar6 = param_4[1];
    *(undefined4 *)((int)puVar1 + 6) = *param_4;
    *(undefined4 *)((int)puVar1 + 10) = uVar6;
    *puVar1 = 0xfff00000;
    *(short *)(puVar1 + 8) = sVar7;
    *(ushort *)(param_3 + 2) = uVar2 | 0xc000;
    uVar6 = param_4[1];
    *(undefined4 *)((int)param_3 + 10) = *param_4;
    *(undefined4 *)((int)param_3 + 0xe) = uVar6;
  }
  return local_a;
}


