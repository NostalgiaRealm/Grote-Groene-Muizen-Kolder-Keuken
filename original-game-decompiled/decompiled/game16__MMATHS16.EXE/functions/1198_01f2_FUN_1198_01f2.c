
/* ==== FUN_1198_01f2 @ 1198:01f2 ==== 
 * signature: undefined __stdcall16far FUN_1198_01f2(void)
 * body: 1198:01f2-1198:026c;1198:026e-1198:0286
 */

void __stdcall16far FUN_1198_01f2(int param_1,int param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined1 local_a [6];
  undefined2 local_4;
  
  local_4 = 7;
  if (param_1 < param_2) {
    return;
  }
  do {
    puVar4 = (undefined4 *)FUN_1010_0000(local_a,param_2,param_3);
    uVar1 = *puVar4;
    lVar6 = FUN_1010_0122(uVar1);
    local_4 = (undefined2)((ulong)lVar6 >> 0x10);
    iVar5 = (int)lVar6;
    if ((lVar6 != 0) && (*(char *)(iVar5 + 0xe) != '\0')) {
      FUN_1170_01d2(7,uVar1);
      cVar3 = FUN_1148_1958();
      uVar2 = DAT_1610_2d6a;
      if (cVar3 != '\0') {
        FUN_1170_01d2(0xc,uVar1);
        DAT_1610_2d6a = uVar2;
        return;
      }
      cVar3 = FUN_1080_08cc(0,iVar5,local_4);
      if (cVar3 != '\0') {
        *(byte *)(iVar5 + 0xd) = *(byte *)(iVar5 + 0xd) | 2;
      }
    }
    param_2 = param_2 + 1;
  } while (param_2 <= param_1);
  return;
}


