
/* ==== FUN_12d8_1892 @ 12d8:1892 ==== 
 * signature: undefined __stdcall16far FUN_12d8_1892(void)
 * body: 12d8:1892-12d8:190c;12d8:190e-12d8:193b
 */

undefined2 __stdcall16far FUN_12d8_1892(char param_1,byte *param_2,long *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 extraout_AH;
  uint uVar5;
  byte *pbVar6;
  
  if (*param_3 != 0x50415448) {
    FUN_1170_105c(2,0,param_3,param_4);
  }
  uVar1 = FUN_10c8_023e(param_2,param_3,param_4);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_1088_03ce();
    iVar3 = 0;
    if (iVar2 != 0) {
      if (*param_2 == 0xff) {
        uVar5 = 0xffff;
        pbVar6 = (byte *)param_2;
        do {
          pbVar6 = pbVar6 + 1;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
        } while (*pbVar6 != 0);
        uVar5 = ~uVar5 - 1;
      }
      else {
        uVar5 = (uint)*param_2;
      }
      iVar3 = 0;
      for (; 0 < (int)uVar5; uVar5 = uVar5 - 1) {
        if (((byte *)param_2)[uVar5] == 0x2e) {
          ((byte *)param_2)[uVar5] = 0;
          iVar3 = uVar5 - 1;
          if (0xff < iVar3) {
            iVar3 = 0xff;
          }
          *param_2 = (byte)iVar3;
          break;
        }
      }
    }
    uVar4 = (undefined1)((uint)iVar3 >> 8);
    if (param_1 != '\0') {
      FUN_14a8_153a(param_2);
      uVar4 = extraout_AH;
    }
    uVar1 = CONCAT11(uVar4,1);
  }
  return uVar1;
}


