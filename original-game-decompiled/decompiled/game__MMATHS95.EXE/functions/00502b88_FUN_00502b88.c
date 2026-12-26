
/* ==== FUN_00502b88 @ 00502b88 ==== 
 * signature: undefined __cdecl FUN_00502b88(byte * param_1, uint param_2)
 * body: 00502b88-00502bef
 */

void __cdecl FUN_00502b88(byte *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  
  pbVar2 = (byte *)0x0;
  if (DAT_0051cd9c == 0) {
    _strrchr((char *)param_1,param_2);
  }
  else {
    do {
      bVar1 = *param_1;
      if ((*(byte *)((int)&DAT_0051cc98 + bVar1 + 1) & 4) == 0) {
        bVar4 = bVar1 == param_2;
LAB_00502be0:
        pbVar3 = param_1;
        if (bVar4) {
          pbVar2 = param_1;
        }
      }
      else {
        pbVar3 = param_1 + 1;
        if (*pbVar3 == 0) {
          bVar4 = pbVar2 == (byte *)0x0;
          param_1 = pbVar3;
          goto LAB_00502be0;
        }
        if (CONCAT11(bVar1,*pbVar3) == param_2) {
          pbVar2 = param_1;
        }
      }
      param_1 = pbVar3 + 1;
    } while (*pbVar3 != 0);
  }
  return;
}


