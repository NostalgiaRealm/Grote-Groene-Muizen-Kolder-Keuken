
/* ==== FUN_0040d250 @ 0040d250 ==== 
 * signature: undefined __stdcall FUN_0040d250(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, ushort param_7, int * param_8, int * param_9, int * param_10)
 * body: 0040d250-0040d4cd
 */

void FUN_0040d250(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,ushort param_7,int *param_8,int *param_9,int *param_10)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint *local_c;
  uint *local_8;
  int local_4;
  
  uVar3 = 0;
  local_c = (uint *)0x0;
  DAT_0050ef14 = 0;
  DAT_0050ef28 = 0;
  DAT_005137ac = 0;
  DAT_005137d8 = 0;
  DAT_0050ef0c = 0;
  if ((((short)param_2[8] == 1) && (0x1f < (short)param_7)) && ((short)param_7 < 0x28)) {
    param_7 = *(ushort *)(&DAT_00516c38 + (short)param_7 * 2);
  }
  if (param_8 == (int *)0x0) {
    if (((short)param_1[8] == 1) && (param_8 = DAT_00518dc0, DAT_00518dc0 == (int *)0x0)) {
      param_8 = FUN_0043c3c0(1);
      DAT_00518dc0 = param_8;
    }
    if (param_8 == (int *)0x0) {
      param_8 = *(int **)(**(int **)(*(int *)*DAT_005145d0 + 0x16) + 0x2a);
    }
  }
  if (param_9 != (int *)0x0) {
    uVar2 = param_7 & 0xffbf;
    if (uVar2 == 0x24) {
      FUN_00418ce0(param_8,(short)param_2[8]);
    }
    DAT_005137bc = FUN_00404e20(param_9,&local_c);
    if (((param_10 != (int *)0x0) &&
        (uVar1 = FUN_004016d0((ushort *)(*param_10 + 2)), (char)uVar1 == '\0')) &&
       (DAT_0050ef14 = FUN_00421510(param_10,(int *)&local_8,&local_4), DAT_0050ef14 != 0)) {
      uVar3 = *local_8;
    }
    FUN_0040c340((int)param_1,param_3,param_4,(int)param_2,param_5,param_6,
                 (DAT_0050ef14 == 0) - 1 & uVar3);
    DAT_005137b0 = DAT_005137fe;
    if ((((0 < DAT_005137b4) && (0 < DAT_005137fe)) && (0 < DAT_005137a8)) && (0 < DAT_005137f8)) {
      FUN_0040bec0(param_1,param_2,uVar3);
      FUN_0040bdb0();
      if ((DAT_0050ef38 != DAT_0050eef8) || (DAT_0050ef08 = 1, *(int *)*param_9 == *(int *)*param_8)
         ) {
        DAT_0050ef08 = 0;
      }
      if (((param_7 & 0x40) == 0) || (DAT_0050eefc = 1, *(int *)(*(int *)*DAT_005145d0 + 0xc) != 0))
      {
        DAT_0050eefc = 0;
      }
      if ((uVar2 == 0x24) && (DAT_0050ef38 == 1)) {
        uVar2 = 1;
      }
      FUN_0040c840(param_1,param_2,uVar2,*param_8 + 8,*param_9 + 8);
    }
  }
  if ((DAT_0050ef14 != 0) && (local_4 != 0)) {
    FUN_004100a0(local_8);
  }
  if (DAT_0050ef0c != 0) {
    FUN_0040dd20(DAT_0050ef0c);
  }
  if (DAT_005137ac != 0) {
    FUN_0040dd20(DAT_005137ac);
  }
  if (local_c != (uint *)0x0) {
    FUN_0040b0f0(local_c);
  }
  return;
}


