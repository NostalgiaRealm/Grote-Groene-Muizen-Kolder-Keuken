
/* ==== FUN_1228_099a @ 1228:099a ==== 
 * signature: undefined __stdcall16far FUN_1228_099a(void)
 * body: 1228:099a-1228:0a32
 */

void __stdcall16far FUN_1228_099a(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  local_4 = *(int *)(iVar2 + param_2 * 2 + 0x13b8) + 5;
  if (5 < local_4) {
    iVar1 = local_4 * 8 + iVar2;
    local_c = *(undefined4 *)(iVar1 + 0xac8);
    local_8 = *(undefined4 *)(iVar1 + 0xacc);
    if (*(char *)(iVar2 + 0x1700) != '\0') {
      FUN_10b0_0a6a((int)DAT_1610_29f8 + 0x12dc,DAT_1610_29f8._2_2_,(int)DAT_1610_29f8 + 0x12e4,
                    DAT_1610_29f8._2_2_,&local_c,unaff_SS);
    }
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    piVar3 = (int *)param_1;
    if (piVar3[1] < local_c._2_2_) {
      piVar3[1] = local_c._2_2_;
    }
    if (local_8._2_2_ < piVar3[1]) {
      piVar3[1] = local_8._2_2_;
    }
    if (*param_1 < (int)local_c) {
      *param_1 = (int)local_c;
    }
    if ((int)local_8 < *param_1) {
      *param_1 = (int)local_8;
    }
  }
  return;
}


