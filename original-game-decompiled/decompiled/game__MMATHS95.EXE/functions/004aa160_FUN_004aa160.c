
/* ==== FUN_004aa160 @ 004aa160 ==== 
 * signature: undefined4 __stdcall FUN_004aa160(undefined4 * param_1, undefined4 * param_2, int * param_3, int * param_4, undefined4 * param_5)
 * body: 004aa160-004aa3ef
 */

undefined4
FUN_004aa160(undefined4 *param_1,undefined4 *param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 extraout_var;
  int iVar8;
  int iVar9;
  undefined2 extraout_var_00;
  short sVar10;
  byte *pbVar11;
  longlong lVar12;
  int *piVar13;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined4 local_46;
  undefined4 local_42;
  undefined4 local_3e;
  int local_3a;
  undefined4 local_36;
  undefined4 local_32;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  uint local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  uint uVar7;
  
  *param_5 = 0;
  local_50 = FUN_00421b20(2);
  local_4e = 0;
  local_4c = FUN_00421b20(1);
  local_4a = FUN_00421b20(0x8051);
  local_48 = 0;
  local_46 = FUN_00421bc0(0xe);
  local_42 = 0;
  sVar2 = FUN_00421b20(*(undefined2 *)(*(int *)*param_1 + 8));
  local_3e = FUN_00421bc0((int)sVar2);
  FUN_00458fc0(*(int *)*param_1 + 0x10);
  lVar12 = FUN_00494100();
  local_3a = (int)lVar12;
  if (local_3a == -0x7fff0000) {
    local_3a = -0x53bc0000;
  }
  local_3a = FUN_00421bc0(local_3a);
  local_36 = 0;
  local_32 = 0;
  local_2e = 0xff;
  piVar13 = (int *)*param_1;
  local_2d = 0x3c;
  local_2c = *(undefined4 *)(*piVar13 + 10);
  iVar5 = *piVar13;
  local_28 = *(undefined4 *)(iVar5 + 0x10);
  local_24 = *(undefined4 *)(iVar5 + 0x14);
  local_20 = *(undefined2 *)(iVar5 + 0x18);
  local_1e = 0;
  local_1a = 0;
  local_16 = 0;
  local_e = 0;
  local_12 = (uint)*(ushort *)(*piVar13 + 0xe);
  local_a = 0;
  local_6 = 0;
  iVar5 = FUN_00421bc0(*(undefined4 *)(*(int *)*param_2 + 8));
  FUN_00493bf0((int *)*param_2,0,0,0x10,(undefined4 *)&local_50,0x4e);
  uVar6 = FUN_00414730();
  if ((short)uVar6 == 0) {
    *param_5 = *param_2;
    *param_2 = 0;
    piVar13 = (int *)*param_5;
    uVar3 = FUN_00421b20((short)local_12);
    uVar7 = CONCAT22(extraout_var,uVar3);
    iVar8 = FUN_00421bc0(local_2c);
    iVar9 = FUN_00421bc0(local_3e);
    FUN_004a9f90(iVar9,iVar8,iVar5,uVar7,piVar13);
    if (((int *)*param_3 != (int *)0x0) && (*param_4 != 0)) {
      sVar2 = FUN_00421b20(*(undefined2 *)(*(int *)*param_3 + 0x10));
      if (sVar2 != 0) {
        sVar2 = *(short *)(*(int *)*param_3 + 0x12);
        sVar1 = *(short *)(*(int *)*param_3 + 0x14);
        sVar4 = FUN_00421b20(*(undefined2 *)(*(int *)*param_4 + 8));
        sVar10 = 0;
        pbVar11 = (byte *)(*(int *)*param_4 + 10);
        if (0 < sVar4) {
          do {
            if (*(short *)pbVar11 == sVar2) {
              *(undefined4 *)(*(int *)*param_5 + 0x1a) = *(undefined4 *)(pbVar11 + 2);
            }
            if (*(short *)pbVar11 == sVar1) {
              *(undefined4 *)(*(int *)*param_5 + 0x1e) = *(undefined4 *)(pbVar11 + 2);
            }
            if ((*(int *)(*(int *)*param_5 + 0x1a) != 0) && (*(int *)(*(int *)*param_5 + 0x1e) != 0)
               ) break;
            sVar10 = sVar10 + 1;
            pbVar11 = pbVar11 + 0x106 + (pbVar11[0x106] + 2 & 0xfe);
          } while (sVar10 < sVar4);
        }
      }
    }
  }
  if ((uint *)*param_1 != (uint *)0x0) {
    FUN_00414330((uint *)*param_1);
  }
  if ((uint *)*param_2 != (uint *)0x0) {
    FUN_00414330((uint *)*param_2);
  }
  if ((uint *)*param_3 != (uint *)0x0) {
    FUN_00414330((uint *)*param_3);
  }
  uVar3 = 0;
  if ((uint *)*param_4 != (uint *)0x0) {
    FUN_00414330((uint *)*param_4);
    uVar3 = extraout_var_00;
  }
  return CONCAT22(uVar3,(short)uVar6);
}


