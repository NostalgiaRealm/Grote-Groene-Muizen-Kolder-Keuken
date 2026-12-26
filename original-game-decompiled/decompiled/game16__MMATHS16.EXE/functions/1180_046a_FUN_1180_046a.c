
/* ==== FUN_1180_046a @ 1180:046a ==== 
 * signature: undefined __stdcall16far FUN_1180_046a(void)
 * body: 1180:046a-1180:04ca;1180:04cc-1180:04e2;1180:04e4-1180:0515
 */

void __stdcall16far FUN_1180_046a(byte *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 uVar5;
  
  if (*param_2 != 0x50415448) {
    FUN_1170_105c(2,0,(long *)param_2,(int)((ulong)param_2 >> 0x10));
  }
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar3 = (byte *)param_1;
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar4 = pbVar3;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar4 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  pbVar3[uVar1 + 1] = 0;
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar4 = pbVar3;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar4 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  if ((int)uVar1 < 0x100) {
    if (*param_1 == 0xff) {
      iVar2 = -1;
      pbVar4 = pbVar3;
      do {
        pbVar4 = pbVar4 + 1;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
      } while (*pbVar4 != 0);
      *param_1 = ~(byte)iVar2 - 1;
    }
  }
  else {
    *param_1 = 0xff;
  }
  FUN_1180_0516((byte *)CONCAT22(uVar5,pbVar3 + 1),param_2);
  return;
}


