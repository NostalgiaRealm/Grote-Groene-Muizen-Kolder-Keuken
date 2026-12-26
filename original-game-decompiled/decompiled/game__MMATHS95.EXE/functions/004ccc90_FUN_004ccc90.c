
/* ==== FUN_004ccc90 @ 004ccc90 ==== 
 * signature: undefined __stdcall FUN_004ccc90(int * param_1, byte * param_2)
 * body: 004ccc90-004cccf8
 */

void FUN_004ccc90(int *param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte *pbVar5;
  
  *param_2 = 0;
  param_2[1] = 0;
  uVar2 = FUN_004ccac0(param_1);
  puVar3 = (undefined4 *)FUN_004011d0(uVar2);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00438eb0(puVar3,1,param_2,0x106);
  }
  if (*param_2 == 0xff) {
    uVar4 = 0xffffffff;
    pbVar5 = param_2 + 1;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
    } while (bVar1 != 0);
    uVar4 = ~uVar4 - 1;
  }
  else {
    uVar4 = (uint)*param_2;
  }
  if (uVar4 == 0) {
    FUN_004c85e0(uVar2,0,param_2);
  }
  return;
}


