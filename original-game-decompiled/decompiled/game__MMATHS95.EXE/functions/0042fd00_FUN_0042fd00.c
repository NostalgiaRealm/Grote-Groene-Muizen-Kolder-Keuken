
/* ==== FUN_0042fd00 @ 0042fd00 ==== 
 * signature: undefined4 * __stdcall FUN_0042fd00(byte * param_1)
 * body: 0042fd00-0042fd6f
 */

undefined4 * FUN_0042fd00(byte *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  byte *pbVar3;
  
  if (*param_1 == 0xff) {
    uVar2 = 0xffffffff;
    pbVar3 = param_1;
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
  puVar1 = (undefined4 *)FUN_00410fa0(uVar2 + 2,1);
  if ((puVar1 != (undefined4 *)0x0) && (DAT_0051bc2c == 0)) {
    if (*param_1 == 0xff) {
      uVar2 = 0xffffffff;
      pbVar3 = param_1;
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
    FID_conflict__memcpy((void *)*puVar1,param_1,uVar2 + 2);
  }
  return puVar1;
}


