
/* ==== FUN_004cb700 @ 004cb700 ==== 
 * signature: undefined __stdcall FUN_004cb700(undefined4 param_1, undefined4 param_2, byte * param_3)
 * body: 004cb700-004cb76d
 */

void FUN_004cb700(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  short sVar1;
  uint uVar2;
  byte *pbVar3;
  uint *local_4;
  
  if (*param_3 == 0xff) {
    uVar2 = 0xffffffff;
    pbVar3 = param_3;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_3;
  }
  sVar1 = FUN_004152a0(param_3,&local_4,uVar2 + 2,1);
  if (sVar1 != 0) {
    local_4 = (uint *)0x0;
  }
  FUN_004a30e0(6,param_1,0xe,param_2,local_4,0);
  FUN_004421c0(param_1,4);
  return;
}


