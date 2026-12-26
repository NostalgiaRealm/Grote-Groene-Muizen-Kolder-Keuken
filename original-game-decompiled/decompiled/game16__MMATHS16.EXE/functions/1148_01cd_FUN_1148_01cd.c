
/* ==== FUN_1148_01cd @ 1148:01cd ==== 
 * signature: undefined __stdcall16far FUN_1148_01cd(void)
 * body: 1148:01cd-1148:0350
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1148_01cd(undefined2 param_1)

{
  undefined2 unaff_SS;
  undefined2 uVar1;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int iStack_10;
  int local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_14 = DAT_1610_28b8;
  local_12 = DAT_1610_28ba;
  iStack_10 = DAT_1610_28bc;
  local_e = DAT_1610_28be;
  FUN_1098_0556(0,DAT_1610_07f6);
  uVar1 = DAT_1610_07f6;
  SELECTOBJECT(0x1098,DAT_1610_145c);
  DAT_1610_145c = 0;
  DAT_1610_1456 = 0;
  FUN_1098_0d82(uVar1);
  if (*(int *)((int)DAT_1610_07f2 + 10) != 0) {
    local_18 = local_12;
    local_16 = local_14;
    FUN_1360_0702(&local_16,unaff_SS,&local_18,unaff_SS);
    FUN_1018_00f6(local_16 - *(int *)((int)*(undefined4 *)_DAT_1610_1474 + 6),
                  local_18 - *(int *)((int)*(undefined4 *)_DAT_1610_1474 + 8),*_DAT_1610_1474 + 6,
                  ((int *)_DAT_1610_1474)[1]);
    FUN_1018_00f6(local_16 - local_14,local_18 - local_12,&local_14,unaff_SS);
  }
  FUN_1010_0d76(&local_8,unaff_SS,&local_c,unaff_SS,*_DAT_1610_1474,((int *)_DAT_1610_1474)[1]);
  uVar1 = DAT_1610_07f6;
  GETDIBITS(0x1010,0,local_c,local_a,local_8,local_6,DAT_1610_28bc - DAT_1610_28b8,0,DAT_1610_145a);
  DELETEOBJECT((uint *)&UINT_1610_1740,DAT_1610_145a,uVar1);
  DAT_1610_145a = 0;
  DELETEDC((uint *)&UINT_1610_1740,DAT_1610_07f6);
  DAT_1610_07f6 = DAT_1610_1466;
  DAT_1610_1466 = 0;
  local_e = local_e + -8;
  FUN_1128_094e(0,0,param_1,&local_14,unaff_SS,&local_14,unaff_SS,(int)DAT_1610_2944 + 2,
                DAT_1610_2944._2_2_,*_DAT_1610_1474,((int *)_DAT_1610_1474)[1]);
  FUN_1140_0e89(DAT_1610_1474,DAT_1610_1476);
  _DAT_1610_1474 = (int *)0x0;
  DAT_1610_1452 = 0;
  DAT_1610_1454 = 0;
  return;
}


