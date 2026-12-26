
/* ==== FUN_0043c3c0 @ 0043c3c0 ==== 
 * signature: undefined4 * __stdcall FUN_0043c3c0(short param_1)
 * body: 0043c3c0-0043c4c5
 */

undefined4 * FUN_0043c3c0(short param_1)

{
  undefined4 *extraout_EAX;
  undefined4 *puVar1;
  short sVar2;
  undefined4 *local_4;
  uint *puVar3;
  
  if ((param_1 == -8) && (DAT_00519314 != (undefined4 *)0x0)) {
    sVar2 = -8;
    local_4 = DAT_00519314;
  }
  else {
    puVar3 = FUN_0041b880(0x636c7574,param_1);
    sVar2 = (short)puVar3;
    local_4 = extraout_EAX;
  }
  if (local_4 == (undefined4 *)0x0) {
    if (sVar2 == 1) {
      puVar1 = FUN_0045d6f0((undefined4 *)0x0,2,0);
      return puVar1;
    }
    if (sVar2 == 4) {
      puVar1 = FUN_0045d6f0((undefined4 *)0x0,0x10,0);
      return puVar1;
    }
    if (sVar2 == 8) {
      puVar1 = FUN_0045d6f0((undefined4 *)0x0,0x100,0);
      return puVar1;
    }
    if (sVar2 == 0x14) {
      puVar1 = FUN_0045d6f0((undefined4 *)0x0,0x10,1);
      return puVar1;
    }
    if (sVar2 == 0x28) {
      local_4 = FUN_0045d6f0((undefined4 *)0x0,0x100,1);
    }
  }
  else {
    FUN_00415230((int *)&local_4);
    if (local_4 != (undefined4 *)0x0) {
      *(int *)*local_4 = (int)sVar2;
      return local_4;
    }
  }
  return local_4;
}


