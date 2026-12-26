
/* ==== FUN_004175b0 @ 004175b0 ==== 
 * signature: undefined4 __stdcall FUN_004175b0(undefined4 * param_1, short param_2, byte * param_3, undefined4 * param_4, undefined2 * param_5)
 * body: 004175b0-004176a2
 */

uint FUN_004175b0(undefined4 *param_1,short param_2,byte *param_3,undefined4 *param_4,
                 undefined2 *param_5)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  uint3 extraout_var;
  byte *pbVar5;
  undefined2 local_8 [2];
  int local_4;
  
  *param_5 = 0;
  uVar3 = FUN_00401030(param_2);
  *param_4 = uVar3;
  uVar4 = FUN_004176b0(param_1,param_2);
  if ((char)uVar4 == '\0') {
    return uVar4 & 0xffffff00;
  }
  uVar4 = *DAT_0051a670 + -0x152 + *(short *)(*(int *)*param_1 + 8 + param_2 * 0x18) * 0x166;
  if (uVar4 == 0) {
    return 0;
  }
  piVar1 = *(int **)(uVar4 + 0x15c);
  if (piVar1 == (int *)0x0) {
    return uVar4 & 0xffffff00;
  }
  *param_5 = *(undefined2 *)(uVar4 + 0x15a);
  if (*param_3 == 0xff) {
    uVar4 = 0xffffffff;
    pbVar5 = param_3;
    do {
      pbVar5 = pbVar5 + 1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
    } while (*pbVar5 != 0);
    uVar4 = ~uVar4 - 1;
  }
  else {
    uVar4 = (uint)*param_3;
  }
  cVar2 = FUN_004149f0(piVar1,param_3 + 1,uVar4,(undefined4 *)local_8,&local_4);
  if (cVar2 == '\0') {
    return (uint)extraout_var << 8;
  }
  uVar3 = FUN_00401000(param_2,local_8[0]);
  *param_4 = uVar3;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


