
/* ==== FUN_004489f0 @ 004489f0 ==== 
 * signature: undefined __stdcall FUN_004489f0(int param_1, byte * param_2)
 * body: 004489f0-00448a34
 */

void FUN_004489f0(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  *(undefined2 *)(param_1 + 0x138) = 0;
  *(int **)(param_1 + 4) = (int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = (int)(param_2 + 1);
  if (*param_2 == 0xff) {
    uVar2 = 0xffffffff;
    pbVar3 = param_2 + 1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
    } while (bVar1 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_2;
  }
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(uint *)(param_1 + 0x10) = uVar2;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


