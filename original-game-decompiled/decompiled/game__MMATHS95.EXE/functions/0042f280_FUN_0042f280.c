
/* ==== FUN_0042f280 @ 0042f280 ==== 
 * signature: uint __stdcall FUN_0042f280(int param_1, int param_2, undefined4 * param_3)
 * body: 0042f280-0042f34a
 */

uint FUN_0042f280(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined2 extraout_var;
  int local_8;
  undefined4 local_4;
  
  uVar1 = *(uint *)(param_1 + 0xe);
  uVar3 = FUN_004132a0(uVar1,*(undefined4 *)(param_1 + 0x5e));
  if ((short)uVar3 == 0) {
    uVar3 = FUN_0042b840(param_1,(char *)&local_8);
    if ((short)uVar3 == 0) {
      *param_3 = local_4;
      if (local_8 != 0x52494658) {
        iVar4 = FUN_00421bc0(local_8);
        if ((short)-(uint)(iVar4 == 0x52494658) != -1) {
          return CONCAT22((short)(-(uint)(iVar4 == 0x52494658) >> 0x10),0xc9);
        }
        *(undefined1 *)(param_1 + 0x6a) = 1;
      }
      uVar3 = FUN_0042c010(uVar1,8);
      if ((short)uVar3 == 0) {
        sVar2 = FUN_00413090(*(short **)(param_1 + 0xe),(char *)&local_8,4);
        uVar3 = CONCAT22(extraout_var,sVar2);
        if (sVar2 == 0) {
          if (*(char *)(param_1 + 0x6a) != '\0') {
            local_8 = FUN_00421bc0(local_8);
          }
          uVar3 = 0;
          if ((param_2 == 0) ||
             (uVar3 = CONCAT22((short)((uint)param_2 >> 0x10),1), local_8 == param_2)) {
            uVar3 = uVar3 & 0xffff0000;
          }
          if ((short)uVar3 != 0) {
            uVar3 = CONCAT22((short)(uVar3 >> 0x10),0xc9);
          }
        }
      }
    }
  }
  return uVar3;
}


