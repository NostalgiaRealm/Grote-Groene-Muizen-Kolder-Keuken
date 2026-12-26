
/* ==== FUN_00441ac0 @ 00441ac0 ==== 
 * signature: undefined __stdcall FUN_00441ac0(char * param_1, uint param_2, short param_3)
 * body: 00441ac0-00441b7c
 */

void FUN_00441ac0(char *param_1,uint param_2,short param_3)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  uint local_10;
  char *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 - local_10) {
    local_10 = 0x10000 - ((uint)local_8 & 0xffff);
    if (param_2 < local_10) {
      local_10 = param_2 & 0xffff;
    }
    if (0x8000 < local_10) {
      local_10 = 0x8000;
    }
    if (param_3 == 2) {
      uVar1 = local_10 >> 1;
      pcVar2 = local_8;
      pcVar3 = local_8;
      do {
        *(ushort *)pcVar3 =
             CONCAT11((char)*(undefined2 *)pcVar2,(char)((ushort)*(undefined2 *)pcVar2 >> 8));
        uVar1 = uVar1 - 1;
        pcVar2 = pcVar2 + 2;
        pcVar3 = pcVar3 + 2;
      } while (uVar1 != 0);
    }
    else {
      uVar1 = local_10 & 0xffff;
      pcVar2 = local_8;
      pcVar3 = local_8;
      do {
        *pcVar3 = *pcVar2 + -0x80;
        uVar1 = uVar1 - 1;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (uVar1 != 0);
    }
    local_8 = local_8 + local_10;
  }
  return;
}


