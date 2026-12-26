
/* ==== FUN_004406d0 @ 004406d0 ==== 
 * signature: uint * __stdcall FUN_004406d0(short param_1, short param_2, int param_3, undefined4 * param_4, short * param_5, undefined4 * param_6)
 * body: 004406d0-00440799
 */

uint * FUN_004406d0(short param_1,short param_2,int param_3,undefined4 *param_4,short *param_5,
                   undefined4 *param_6)

{
  short sVar1;
  undefined4 uVar2;
  uint *puVar3;
  ushort *puVar4;
  int local_8;
  uint *local_4;
  
  if (param_1 == 6) {
    *param_6 = 1;
    puVar3 = (uint *)FUN_00442f70(param_5);
    return puVar3;
  }
  sVar1 = *param_5;
  *param_6 = 2;
  puVar4 = FUN_0041f3e0(param_1,(int)sVar1,'\x01');
  if (puVar4 == (ushort *)0x0) {
    return (uint *)0x0;
  }
  local_8 = *(int *)puVar4;
  local_4 = *(uint **)(puVar4 + 2);
  if ((param_2 == 0x10) && (param_3 == 0)) {
    uVar2 = param_4[1];
    *(undefined4 *)puVar4 = *param_4;
    *(undefined4 *)(puVar4 + 2) = uVar2;
    FUN_0040eb40(local_8,local_4);
    return (uint *)0x0;
  }
  if (local_8 != 1) {
    FUN_0041ab20(&local_8);
    puVar4 = FUN_0041f3e0(param_1,(int)sVar1,'\0');
    *(int *)puVar4 = local_8;
    *(uint **)(puVar4 + 2) = local_4;
  }
  return local_4;
}


