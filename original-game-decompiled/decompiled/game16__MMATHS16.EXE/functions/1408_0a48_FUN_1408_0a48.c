
/* ==== FUN_1408_0a48 @ 1408:0a48 ==== 
 * signature: undefined __stdcall16far FUN_1408_0a48(void)
 * body: 1408:0a48-1408:0ae3
 */

void __stdcall16far FUN_1408_0a48(undefined4 *param_1)

{
  byte *pbVar1;
  long lVar2;
  
  FUN_1048_05e2(((undefined4 *)param_1)[1]);
  lVar2 = 0;
  if ((*(byte *)((int)*param_1 + 0xd) & 8) != 0) {
    if (*(long *)((int)*param_1 + 0x18) == 0) {
      lVar2 = 0;
      if (*(long *)((int)*param_1 + 0x2c) != 0) {
        FUN_1068_0546(1,CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 0x2c));
        lVar2 = 0;
      }
    }
    else {
      lVar2 = FUN_1450_2ef2(*(undefined4 *)((int)*param_1 + 0x18));
    }
  }
  if (lVar2 == 0) {
    pbVar1 = (byte *)((int)*param_1 + 0xd);
    *pbVar1 = *pbVar1 & 0xf7;
  }
  *(undefined4 *)((int)*param_1 + 0x14) = 0;
  FUN_1050_248e(param_1);
  return;
}


