
/* ==== FUN_004d1c30 @ 004d1c30 ==== 
 * signature: undefined4 __stdcall FUN_004d1c30(int * param_1, undefined1 * param_2, size_t param_3)
 * body: 004d1c30-004d1c99
 */

undefined4 FUN_004d1c30(int *param_1,undefined1 *param_2,size_t param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  size_t _Size;
  char *pcVar4;
  
  if (*param_1 != 1) {
    if (0 < (int)param_3) {
      *param_2 = 0;
    }
    uVar2 = FUN_004d1af0(0x800407dc,param_1);
    return uVar2;
  }
  uVar3 = 0xffffffff;
  pcVar4 = *(char **)param_1[1];
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  _Size = ~uVar3 - 1;
  if ((int)param_3 < (int)(~uVar3 - 1)) {
    _Size = param_3;
  }
  FID_conflict__memcpy(param_2,*(char **)param_1[1],_Size);
  param_2[_Size] = 0;
  return 0;
}


