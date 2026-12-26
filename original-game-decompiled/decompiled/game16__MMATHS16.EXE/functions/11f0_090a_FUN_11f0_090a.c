
/* ==== FUN_11f0_090a @ 11f0:090a ==== 
 * signature: undefined __stdcall16far FUN_11f0_090a(void)
 * body: 11f0:090a-11f0:0bbc
 */

void __stdcall16far
FUN_11f0_090a(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,int param_7,undefined4 param_8,undefined4 param_9
             ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  uint *puVar5;
  undefined2 unaff_SS;
  undefined1 local_16 [4];
  undefined1 local_12 [4];
  int local_e;
  int local_c;
  int iStack_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_c = 0;
  iStack_a = 0;
  local_4 = 0;
  local_6 = (int)param_9 - (int)param_8;
  local_8 = param_9._2_2_ - param_8._2_2_;
  iVar2 = local_8;
  uVar1 = FUN_10b8_0582(*(undefined2 *)((int)param_12 + 0x20));
  puVar4 = (uint *)0x1018;
  local_e = FUN_1018_00d4(uVar1,iVar2);
  if (DAT_1610_0672 != (undefined4 *)0x0) {
    if ((((DAT_1610_066e < local_e) || (DAT_1610_0670 < local_6)) ||
        (*(int *)((int)*DAT_1610_0672 + 0x20) != *(int *)((int)param_12 + 0x20))) ||
       (*(long *)((int)*DAT_1610_0672 + 0x40) == 0)) {
      puVar4 = (uint *)0x1140;
      FUN_1140_0e89(DAT_1610_0672);
      DAT_1610_0672 = (undefined4 *)0x0;
    }
    else {
      FUN_1010_0d48(local_6 + (int)param_8,local_8 + param_8._2_2_,param_8,
                    CONCAT22((int)((ulong)*DAT_1610_0672 >> 0x10),(int)*DAT_1610_0672 + 6));
      puVar4 = (uint *)0x1010;
      FUN_1010_0d76(local_16,unaff_SS,local_12,unaff_SS,*DAT_1610_0672);
      uVar3 = local_12._2_2_;
      iVar2 = local_12._0_2_;
      *(undefined2 *)(iVar2 + 0xe) = uVar1;
      *(long *)(iVar2 + 4) = (long)local_8;
      *(long *)(iVar2 + 8) = (long)local_6;
    }
  }
  if (DAT_1610_0672 == (undefined4 *)0x0) {
    puVar4 = (uint *)0x1200;
    DAT_1610_0672 =
         (undefined4 *)FUN_1200_0142(0,(int)param_12,(int)((ulong)param_12 >> 0x10),param_8,param_9)
    ;
    if (DAT_1610_0672 == (undefined4 *)0x0) goto LAB_11f0_0b8b;
    DAT_1610_066e = local_e;
    uVar1 = (undefined2)((ulong)*DAT_1610_0672 >> 0x10);
    iVar2 = (int)*DAT_1610_0672;
    DAT_1610_0670 = *(int *)(iVar2 + 10) - *(int *)(iVar2 + 6);
  }
  if (((*(int *)((int)*DAT_1610_0672 + 0x20) < 8) ||
      (((undefined4 *)CONCAT22(param_2,param_1) != (undefined4 *)0x0 && (DAT_1610_1458 == 0)))) ||
     ((param_7 != 0 && (((param_7 != 8 && (param_7 != 4)) && (param_7 != 0xc)))))) {
    local_4 = CREATECOMPATIBLEDC(puVar4,DAT_1610_07f6);
    puVar4 = (uint *)&UINT_1610_1740;
    iStack_a = CREATECOMPATIBLEBITMAP((uint *)&UINT_1610_1740,local_6 + 1,local_8);
    if ((local_4 == 0) || (iStack_a == 0)) goto LAB_11f0_0b8b;
    puVar4 = (uint *)&UINT_1610_1740;
    local_c = SELECTOBJECT((uint *)&UINT_1610_1740,iStack_a);
    if (local_c == 0) goto LAB_11f0_0b8b;
    FUN_10b8_0890(local_4);
    BITBLT(0x10b8,0x20,0xcc,(int)param_8,(int)((ulong)param_8 >> 0x10),DAT_1610_07f6,local_6,local_8
           ,0,0);
    SELECTOBJECT((uint *)&UINT_1610_1740,local_c);
    FUN_1010_0d76(local_16,unaff_SS,local_12,unaff_SS,(int)*DAT_1610_0672,
                  (int)((ulong)*DAT_1610_0672 >> 0x10));
    local_c = 0;
    GETDIBITS();
  }
  FUN_1050_1d9a(param_1,CONCAT22(param_3,param_2),CONCAT22(param_5,param_4),
                CONCAT22(param_7,param_6),param_8,param_9,(int)param_10,
                (int)((ulong)param_10 >> 0x10),(int)param_11,(int)((ulong)param_11 >> 0x10),
                (int)*DAT_1610_0672,(int)((ulong)*DAT_1610_0672 >> 0x10),(int)param_13,
                (int)((ulong)param_13 >> 0x10));
  if ((undefined4 *)CONCAT22(param_2,param_1) != (undefined4 *)0x0) {
    FUN_1010_0b22(&param_8,unaff_SS,&param_8,unaff_SS,
                  (int)*(undefined4 *)CONCAT22(param_2,param_1) + 2,
                  (int)((ulong)*(undefined4 *)CONCAT22(param_2,param_1) >> 0x10));
  }
  uVar1 = (undefined2)((ulong)param_9 >> 0x10);
  puVar4 = (uint *)0x1040;
  FUN_1040_0088(CONCAT22(param_6,param_5),param_8,(int)param_9,uVar1,(int)param_8,
                (int)((ulong)param_8 >> 0x10),(int)param_9,uVar1,(int)*DAT_1610_0672,
                (int)((ulong)*DAT_1610_0672 >> 0x10));
LAB_11f0_0b8b:
  puVar5 = puVar4;
  if (local_c != 0) {
    puVar5 = (uint *)&UINT_1610_1740;
    SELECTOBJECT(puVar4,local_c);
  }
  puVar4 = puVar5;
  if (iStack_a != 0) {
    puVar4 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar5,iStack_a);
  }
  if (local_4 != 0) {
    DELETEDC(puVar4,local_4);
  }
  return;
}


