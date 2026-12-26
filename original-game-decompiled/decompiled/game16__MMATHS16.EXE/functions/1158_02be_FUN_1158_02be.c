
/* ==== FUN_1158_02be @ 1158:02be ==== 
 * signature: undefined __stdcall16far FUN_1158_02be(void)
 * body: 1158:02be-1158:03a2;1158:03a4-1158:047c;1158:047e-1158:058f
 */

void __stdcall16far
FUN_1158_02be(undefined2 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined2 uVar7;
  uint *unaff_CS;
  uint *puVar8;
  uint *puVar9;
  undefined2 unaff_SS;
  undefined1 local_16 [8];
  undefined4 local_e;
  undefined2 local_a;
  int *local_6;
  undefined4 *local_4;
  
  puVar2 = param_4;
  local_a = DAT_1610_07a2;
  DAT_1610_07a2 = 0;
  uVar7 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  if (*(long *)((int)DAT_1610_2944 + 0x60) == 0) {
    if (*(long *)((int)DAT_1610_2944 + 100) != 0) {
      puVar1 = (undefined4 *)param_4;
      uVar7 = param_4._2_2_;
      FUN_1090_02b0(*param_4);
      FUN_11f8_05e4(*(undefined2 *)puVar2,*(undefined2 *)((int)puVar1 + 6));
      FUN_11f8_05e4(puVar1[1]);
      FUN_11f8_05e4(*(undefined2 *)(puVar1 + 1),*(undefined2 *)((int)puVar1 + 2));
      unaff_CS = (uint *)0x11f8;
      FUN_11f8_05e4(*puVar2);
    }
  }
  else {
    FUN_1010_0742(local_16,unaff_SS,param_4);
    uVar7 = CREATERECTRGNINDIRECT();
    unaff_CS = (uint *)0x1350;
    FUN_1350_1298(uVar7);
  }
  if (-1 < *(int *)((int)DAT_1610_2944 + 0x42)) {
    uVar7 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    iVar3 = (int)DAT_1610_07f2;
    if (((*(int *)(iVar3 + 0x102) != 0) && (*(int *)(iVar3 + 0xe6) == 0)) &&
       (*(int *)(iVar3 + 0xe8) == 0)) {
      if (DAT_1610_1454 == 0) {
        iVar4 = *(int *)(iVar3 + 0x36);
      }
      else {
        iVar4 = 0xd;
      }
      if (*(int *)(iVar3 + 0x38) != iVar4) {
        if (DAT_1610_1454 == 0) {
          *(undefined2 *)(iVar3 + 0x38) = *(undefined2 *)(iVar3 + 0x36);
        }
        else {
          *(undefined2 *)(iVar3 + 0x38) = 0xd;
        }
        unaff_CS = (uint *)&UINT_1610_1740;
        SETROP2();
      }
      uVar7 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      iVar3 = (int)DAT_1610_07f2;
      if (*(int *)(iVar3 + 0x3a) != *(int *)(iVar3 + 0x3e)) {
        *(undefined2 *)(iVar3 + 0x3e) = *(undefined2 *)(iVar3 + 0x3a);
        unaff_CS = (uint *)&UINT_1610_1740;
        SETBKMODE();
      }
      uVar7 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      iVar3 = (int)DAT_1610_07f2;
      if (((*(int *)(iVar3 + 0x32) == 1) && (*(int *)(iVar3 + 0x34) == 1)) &&
         (((*(int *)(iVar3 + 0x36) == 10 && ((*(byte *)(iVar3 + 0xe2) & 1) != 0)) ||
          (DAT_1610_07f6 == DAT_1610_05b0)))) {
        if ((DAT_1610_076e == 0) || (DAT_1610_07f6 == DAT_1610_05b0)) {
          if (*(int *)(iVar3 + 0x40) != 0) {
            unaff_CS = (uint *)0x1200;
            FUN_1200_051c();
          }
          param_2 = CONCAT22(param_2._2_2_ + -1,(undefined2)param_2);
          param_3 = param_3 + -1;
          MOVETO(unaff_CS,(undefined2)param_2,param_1);
          LINETO((uint *)&UINT_1610_1740,param_2);
          LINETO((uint *)&UINT_1610_1740,param_3,param_2._2_2_);
          LINETO((uint *)&UINT_1610_1740,param_3,param_1);
          LINETO((uint *)&UINT_1610_1740,(undefined2)param_2,param_1);
        }
        else {
          FUN_1070_03f2(1);
          FUN_1158_01cc(&param_1,unaff_SS);
          piVar5 = (int *)0x29c0;
          piVar6 = (int *)&DAT_1610_271a;
          puVar8 = (uint *)0x1070;
          do {
            puVar9 = puVar8;
            if (*piVar6 != 0) {
              puVar9 = (uint *)&UINT_1610_1740;
              PATBLT(puVar8,0x65,0xa5,piVar5[3] - piVar5[1],piVar5[2] - *piVar5,piVar5[1],*piVar5);
            }
            piVar5 = piVar5 + 4;
            piVar6 = piVar6 + 1;
            puVar8 = puVar9;
          } while (piVar6 < (int *)&DAT_1610_2722);
        }
      }
      else {
        if (*(char *)(iVar3 + 0x109) != '\0') {
          local_e = *(undefined4 *)(iVar3 + 0x32);
          *(undefined2 *)(iVar3 + 0x32) = 1;
          uVar7 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
          *(undefined2 *)((int)DAT_1610_07f2 + 0x34) = *(undefined2 *)((int)DAT_1610_07f2 + 0x32);
        }
        FUN_1070_03f2(1);
        if ((*(byte *)((int)DAT_1610_07f2 + 0x41) & 0x80) == 0) {
          FUN_1060_0ee8();
        }
        FUN_1158_01cc(&param_1,unaff_SS);
        if ((*DAT_1610_2948 & 0x80) != 0) {
          local_4 = (undefined4 *)0x29c0;
          local_6 = (int *)&DAT_1610_271a;
          do {
            if (*local_6 != 0) {
              FUN_1088_0216((int)*local_4,(int)((ulong)*local_4 >> 0x10),local_4[1],0xffff,
                            *(undefined2 *)((int)DAT_1610_07f2 + 0x36));
            }
            local_4 = local_4 + 2;
            local_6 = local_6 + 1;
          } while (local_6 < (int *)&DAT_1610_2722);
        }
        uVar7 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
        if (*(char *)((int)DAT_1610_07f2 + 0x109) != '\0') {
          *(undefined4 *)((int)DAT_1610_07f2 + 0x32) = local_e;
        }
      }
    }
  }
  DAT_1610_07a2 = local_a;
  return;
}


