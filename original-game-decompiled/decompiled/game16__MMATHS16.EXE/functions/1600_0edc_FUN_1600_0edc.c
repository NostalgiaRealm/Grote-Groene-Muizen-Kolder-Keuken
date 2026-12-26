
/* ==== FUN_1600_0edc @ 1600:0edc ==== 
 * signature: undefined __stdcall16far FUN_1600_0edc(void)
 * body: 1600:0edc-1600:0f28;1600:0f2a-1600:1047
 */

int __stdcall16far
FUN_1600_0edc(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
             undefined2 param_5,int *param_6,undefined2 param_7,undefined2 param_8,int *param_9)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 local_1a;
  int local_16;
  int local_14;
  long local_12;
  int local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  long local_6;
  
  uVar3 = 0x1610;
  local_14 = 0;
  FUN_1010_0546(&local_1a,unaff_SS);
  local_12 = FUN_1138_03fa(0x70);
  iVar1 = (int)((ulong)local_12 >> 0x10);
  *(undefined4 *)((int)local_12 + 0x6c) = param_3;
  *param_9 = (int)local_12;
  ((int *)param_9)[1] = iVar1;
  if (local_12 == 0) {
    return -1;
  }
  local_6 = local_12;
  local_a = GETDC(0x1138,*(undefined2 *)&DAT_1610_2d14,uVar3);
  local_8 = CREATECOMPATIBLEDC((uint *)&UINT_1610_1740,local_a);
  if ((local_8 != 0) &&
     (uVar3 = local_a, local_e = CREATECOMPATIBLEBITMAP((uint *)&UINT_1610_1740,0x200020),
     local_e != 0)) {
    iVar1 = local_8;
    local_c = SELECTOBJECT((uint *)&UINT_1610_1740,local_e);
    uVar2 = CONCAT22(iVar1,local_8);
    local_16 = CREATECOMPATIBLEBITMAP
                         ((uint *)&UINT_1610_1740,param_6[2] - *param_6,param_6[3] - param_6[1]);
    iVar1 = local_8;
    SELECTOBJECT((uint *)&UINT_1610_1740,local_c);
    DELETEOBJECT((uint *)&UINT_1610_1740,local_e,iVar1,uVar2,uVar3);
    iVar1 = local_14;
    if (local_16 != 0) goto LAB_1600_0f67;
  }
  iVar1 = -1;
LAB_1600_0f67:
  uVar3 = *(undefined2 *)&DAT_1610_2d14;
  RELEASEDC((uint *)&UINT_1610_1740,local_a);
  if (iVar1 == 0) {
    *(int *)&DAT_1610_07fa = local_8;
    *(int *)&DAT_1610_07f6 = local_8;
    FUN_10f0_15ec(local_6);
    *(byte *)*(undefined4 *)&DAT_1610_07f2 = *(byte *)*(undefined4 *)&DAT_1610_07f2 | 4;
    *(undefined2 *)((int)local_6 + 6) = 0xe000;
    FUN_10f0_19a8(param_6[2] - *param_6,param_6[3] - param_6[1]);
    FUN_10f0_04ee();
    *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 6) = 0;
    FUN_10b8_05e0(uVar3);
    uVar3 = FUN_1060_0db4(local_16,local_8);
    uVar2 = *(undefined4 *)*(undefined4 *)((int)local_12 + 2);
    *(undefined2 *)((int)uVar2 + 0x3a) = uVar3;
    FUN_1010_0592(local_1a);
  }
  return iVar1;
}


