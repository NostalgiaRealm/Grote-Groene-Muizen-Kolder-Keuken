
/* ==== FUN_004d1e60 @ 004d1e60 ==== 
 * signature: undefined4 __stdcall FUN_004d1e60(char * param_1, undefined4 * param_2)
 * body: 004d1e60-004d1eba
 */

undefined4 FUN_004d1e60(char *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  puVar2 = (undefined4 *)FUN_00410fa0(~uVar3,1);
  if (puVar2 != (undefined4 *)0x0) {
    FID_conflict__memcpy((void *)*puVar2,param_1,~uVar3);
    *param_2 = 1;
    param_2[1] = puVar2;
    return 0;
  }
  *param_2 = 2;
  param_2[1] = 0;
  return 0;
}


