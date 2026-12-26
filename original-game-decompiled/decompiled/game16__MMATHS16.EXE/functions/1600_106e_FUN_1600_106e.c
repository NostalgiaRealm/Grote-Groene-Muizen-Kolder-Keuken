
/* ==== FUN_1600_106e @ 1600:106e ==== 
 * signature: undefined __stdcall16far FUN_1600_106e(void)
 * body: 1600:106e-1600:1134
 */

void __stdcall16far FUN_1600_106e(long param_1)

{
  int iVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined4 local_c;
  undefined2 local_6;
  int local_4;
  
  uVar3 = 0x1610;
  if (param_1 != 0) {
    local_6 = param_1._2_2_;
    FUN_1010_0546(&local_c,unaff_SS);
    if (local_c == param_1) {
      uVar2 = extraout_DX;
      uVar3 = FUN_1028_095e(uVar3);
      local_c = CONCAT22(uVar2,uVar3);
    }
    FUN_1010_0592((int)param_1,param_1._2_2_);
    iVar1 = *(int *)&DAT_1610_07f6;
    if (iVar1 != 0) {
      local_4 = *(int *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 2) + 0x3a);
      if (local_4 != 0) {
        local_4 = FUN_1060_0db4(local_4,iVar1);
        *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 2) + 0x3a) = 0;
        if (local_4 != 0) {
          DELETEOBJECT(0x1060,local_4);
        }
      }
    }
    FUN_1250_00f0((int)param_1,param_1._2_2_);
    if ((iVar1 != 0) && (*(int *)&DAT_1610_07f6 == iVar1)) {
      DELETEDC(0x1250,*(undefined2 *)&DAT_1610_07f6);
      *(undefined2 *)&DAT_1610_07f6 = 0;
    }
    FUN_1138_005a((int)param_1,param_1._2_2_);
    FUN_1010_0592((int)local_c,(int)((ulong)local_c >> 0x10));
  }
  return;
}


