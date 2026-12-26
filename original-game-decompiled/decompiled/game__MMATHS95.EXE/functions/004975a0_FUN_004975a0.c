
/* ==== FUN_004975a0 @ 004975a0 ==== 
 * signature: undefined __stdcall FUN_004975a0(short * param_1, char * param_2, size_t param_3)
 * body: 004975a0-004975c6
 */

void FUN_004975a0(short *param_1,char *param_2,size_t param_3)

{
  *(byte *)(param_1 + 0x96) = *(byte *)(param_1 + 0x96) | 2;
  FUN_00413090(param_1,param_2,param_3);
  *(byte *)(param_1 + 0x96) = *(byte *)(param_1 + 0x96) & 0xfd;
  return;
}


