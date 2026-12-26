
/* ==== FUN_0050654c @ 0050654c ==== 
 * signature: undefined4 __cdecl FUN_0050654c(undefined4 * param_1, int param_2)
 * body: 0050654c-00506799
 */

undefined4 __cdecl FUN_0050654c(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 **local_8;
  
  local_8 = &local_1c;
  local_1c = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_10 = 0;
  local_1c = FUN_0050438e();
  if (((local_1c == (undefined4 *)0x0) || (local_18 = FUN_0050438e(), local_18 == (undefined4 *)0x0)
      ) || (local_14 = FUN_0050438e(), local_14 == (undefined4 *)0x0)) {
LAB_0050675f:
    puVar2 = *local_8;
    while (puVar2 != (undefined4 *)0x0) {
      **local_8 = DAT_0051d230;
      DAT_0051d230 = *local_8;
      local_8 = local_8 + 1;
      puVar2 = *local_8;
    }
    return 0xffffffff;
  }
  uVar3 = FUN_005070e9((uint)param_1,&local_c);
  if (uVar3 == 0) {
    piVar4 = local_c;
    if (((byte)local_c[1] & 3) != 2) goto LAB_0050675f;
  }
  else {
    piVar4 = *local_8;
    local_8 = local_8 + 1;
  }
  piVar4[1] = (int)param_1;
  piVar4[1] = (uint)param_1 & 0xfffffffd | 1;
  *param_1 = piVar4;
  if (uVar3 == 0xfffffffd) {
    DAT_0051d238 = (int)param_1 + param_2;
    FUN_0050679a(piVar4,param_2,0x51d234,(int *)&local_8);
    PTR_DAT_0051d228 = (undefined *)piVar4;
    PTR_DAT_0051d22c = (undefined *)piVar4;
  }
  else {
    piVar6 = piVar4;
    if (uVar3 == 0xfffffffe) {
      uVar3 = FUN_005070e9(DAT_0051d238 - 1,&local_c);
      if (uVar3 != 1) {
        FUN_00505092();
      }
      uVar3 = local_c[1];
      uVar1 = *(uint *)(*local_c + 4);
      DAT_0051d238 = param_2 + (int)param_1;
      *piVar4 = (int)&DAT_0051d234;
      piVar5 = local_c;
      param_2 = (uVar1 & 0xfffffffc) - (uVar3 & 0xfffffffc);
    }
    else {
      if (uVar3 == 0xffffffff) {
        FUN_0050679a(piVar4,param_2,(int)PTR_DAT_0051d228,(int *)&local_8);
        PTR_DAT_0051d228 = (undefined *)piVar4;
        goto LAB_0050672d;
      }
      if (uVar3 == 0) {
        piVar6 = (int *)*local_c;
        piVar5 = piVar4;
        if (piVar6 == &DAT_0051d234) {
          DAT_0051d238 = (local_c[1] & 0xfffffffcU) + param_2;
          goto LAB_0050672d;
        }
      }
      else {
        if (((byte)local_c[1] & 3) != 2) goto LAB_0050675f;
        if (((undefined4 *)*local_c == &DAT_0051d234) &&
           (uVar3 = (piVar4[1] & 0xfffffffcU) + param_2, DAT_0051d238 < uVar3)) {
          DAT_0051d238 = uVar3;
        }
        FUN_0050679a(piVar4,param_2,*local_c,(int *)&local_8);
        piVar5 = local_c;
        param_2 = (*(uint *)(*local_c + 4) & 0xfffffffc) - (local_c[1] & 0xfffffffcU);
      }
    }
    FUN_0050679a(piVar5,param_2,(int)piVar6,(int *)&local_8);
  }
LAB_0050672d:
  if ((param_1 < (undefined4 *)(*(uint *)(PTR_DAT_0051d22c + 4) & 0xfffffffc)) &&
     (DAT_0051d23c <= ((*(uint *)(*piVar4 + 4) & 0xfffffffc) - (piVar4[1] & 0xfffffffcU)) - 4)) {
    PTR_DAT_0051d22c = (undefined *)piVar4;
  }
  return 0;
}


