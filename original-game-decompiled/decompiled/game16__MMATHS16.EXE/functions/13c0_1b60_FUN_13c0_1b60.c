
/* ==== FUN_13c0_1b60 @ 13c0:1b60 ==== 
 * signature: undefined __stdcall16far FUN_13c0_1b60(void)
 * body: 13c0:1b60-13c0:1ba6;13c0:1ba8-13c0:1bcc;13c0:1bce-13c0:1bee;13c0:1bf0-13c0:1bfc;13c0:1bfe-13c0:1c28;13c0:1c2a-13c0:1c36;13c0:1c38-13c0:1c58;13c0:1c5a-13c0:1c91
 */

void __stdcall16far
FUN_13c0_1b60(uint *param_1,int param_2,int param_3,long param_4,char param_5,undefined4 *param_6)

{
  undefined2 uVar1;
  uint uVar2;
  uint *puVar3;
  
  if (param_3 != 0) {
    return;
  }
  puVar3 = (uint *)param_1;
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != 9) {
    if (param_2 != 10) {
      return;
    }
    if (param_5 != '\0') {
      if (param_4 == 1) {
        if ((puVar3[1] | *param_1) == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = CONCAT11((char)((puVar3[1] | *param_1) >> 8),1);
        }
        FUN_13c0_0a94(uVar1,param_6);
        return;
      }
      if (*(char *)((int)*param_6 + 0x52) == '\0') {
        return;
      }
      if (param_4 != 2) {
        return;
      }
      if ((puVar3[1] | *param_1) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = CONCAT11((char)((puVar3[1] | *param_1) >> 8),1);
      }
      FUN_13c0_0a1e(uVar1,(undefined4 *)param_6,param_6._2_2_);
      return;
    }
    if (param_4 == 1) {
      uVar2 = FUN_13c0_0ada();
    }
    else {
      if ((*(char *)((int)*param_6 + 0x52) == '\0') || (param_4 != 2)) goto LAB_13c0_1c82;
      uVar2 = FUN_13c0_0a64();
    }
    *param_1 = uVar2 & 0xff;
LAB_13c0_1b9c:
    puVar3[1] = 0;
    return;
  }
  if (param_4._2_2_ == 0) {
    if ((int)param_4 == 1) {
      *param_1 = 1;
      goto LAB_13c0_1b9c;
    }
    if ((int)param_4 == 2) {
      if (*(char *)((int)*param_6 + 0x52) == '\0') {
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
      }
      *param_1 = uVar2;
      puVar3[1] = 0;
      return;
    }
  }
LAB_13c0_1c82:
  param_1[0] = 0;
  param_1[1] = 0;
  return;
}


