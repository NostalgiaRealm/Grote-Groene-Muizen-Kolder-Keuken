
/* ==== FUN_14f8_3ab4 @ 14f8:3ab4 ==== 
 * signature: undefined __stdcall16far FUN_14f8_3ab4(void)
 * body: 14f8:3ab4-14f8:3b0c;14f8:3b0e-14f8:3b2e
 */

void __stdcall16far FUN_14f8_3ab4(byte *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint local_4;
  
  if (*param_1 == 0xff) {
    uVar2 = 0xffff;
    pbVar3 = (byte *)param_1;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    local_4 = ~uVar2 - 1;
  }
  else {
    local_4 = (uint)*param_1;
  }
  iVar1 = FUN_14f8_39f4(local_4 & 0xff,param_2);
  if (iVar1 == 0) {
    if (*param_1 == 0xff) {
      uVar2 = 0xffff;
      pbVar3 = (byte *)param_1;
      do {
        pbVar3 = pbVar3 + 1;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      } while (*pbVar3 != 0);
      uVar2 = ~uVar2 - 1;
    }
    else {
      uVar2 = (uint)*param_1;
    }
    FUN_14f8_3b8e((byte *)param_1 + 1,param_1._2_2_,uVar2,(int)uVar2 >> 0xf,param_2);
  }
  return;
}


