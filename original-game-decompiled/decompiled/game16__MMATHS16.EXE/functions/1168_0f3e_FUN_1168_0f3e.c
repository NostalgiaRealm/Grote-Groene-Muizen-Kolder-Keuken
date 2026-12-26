
/* ==== FUN_1168_0f3e @ 1168:0f3e ==== 
 * signature: undefined __stdcall16far FUN_1168_0f3e(void)
 * body: 1168:0f3e-1168:0fcc;1168:0fce-1168:100b
 */

void __stdcall16far FUN_1168_0f3e(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  
  uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar1 = (int)*param_2;
  cVar2 = FUN_1050_062a();
  if (cVar2 == '\0') {
    return;
  }
  bVar3 = *(byte *)(iVar1 + 1) & 0x3f;
  if (bVar3 == 0x24) {
    bVar3 = 1;
  }
  else if (bVar3 < 0x25) {
    if (bVar3 == 0x20) {
      FUN_1218_10be();
    }
    else if (bVar3 < 0x21) {
      if (bVar3 == 8) {
        FUN_1280_0000(param_1,param_2);
        return;
      }
      if (bVar3 == 9) {
        FUN_10e0_0c5e(1,param_1,param_2);
        return;
      }
    }
    else {
      if (bVar3 == 0x21) {
        puVar6 = &DAT_1610_2d76;
      }
      else {
        if (bVar3 != 0x23) goto LAB_1168_0fd7;
        puVar6 = &DAT_1610_2d70;
      }
      FUN_1158_07a8(puVar6);
    }
  }
LAB_1168_0fd7:
  uVar5 = FUN_1160_149e(*(undefined4 *)(iVar1 + 2));
  FUN_1168_0efe(bVar3,uVar5,param_1,((undefined4 *)param_2)[2]);
  FUN_1158_08dc();
  return;
}


