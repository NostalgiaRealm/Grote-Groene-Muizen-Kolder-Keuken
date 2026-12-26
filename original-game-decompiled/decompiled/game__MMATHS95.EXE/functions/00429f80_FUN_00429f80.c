
/* ==== FUN_00429f80 @ 00429f80 ==== 
 * signature: undefined4 __stdcall FUN_00429f80(int * param_1, byte * param_2)
 * body: 00429f80-00429fcf
 */

undefined4 FUN_00429f80(int *param_1,byte *param_2)

{
  char cVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 local_4;
  
  if (*param_2 == 0xff) {
    uVar2 = 0xffffffff;
    pbVar3 = param_2;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_2;
  }
  cVar1 = FUN_004149f0(*(int **)(*param_1 + 8),param_2 + 1,uVar2,&local_4,(int *)0x0);
  if (cVar1 == '\0') {
    local_4 = 0xffffffff;
  }
  return local_4;
}


