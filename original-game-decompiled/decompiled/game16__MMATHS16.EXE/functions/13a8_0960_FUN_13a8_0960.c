
/* ==== FUN_13a8_0960 @ 13a8:0960 ==== 
 * signature: undefined __stdcall16far FUN_13a8_0960(void)
 * body: 13a8:0960-13a8:0a0e;13a8:0a10-13a8:0a22;13a8:0a24-13a8:0a36
 */

undefined2 __stdcall16far FUN_13a8_0960(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  lVar4 = FUN_1010_0122(param_2);
  if ((lVar4 != 0) && (cVar1 = FUN_1050_2096(), cVar1 != '\0')) {
    iVar3 = 6;
    do {
      puVar5 = (undefined4 *)FUN_1018_0dfe(10,iVar3,param_1);
      if ((((puVar5 != (undefined4 *)0x0) && (*(int *)((int)*puVar5 + 2) == (int)param_2)) &&
          (*(int *)((int)*puVar5 + 4) == param_2._2_2_)) &&
         (cVar1 = FUN_13a8_168e(puVar5), cVar1 != '\0')) break;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x36);
    if (0x35 < iVar3) {
      puVar5 = (undefined4 *)0x0;
    }
    uVar6 = FUN_13a8_0000(0xf0002,*(undefined4 *)((int)lVar4 + 0x20));
    if ((int)((ulong)uVar6 >> 0x10) == 0) {
      if ((int)uVar6 == 0) {
        uVar2 = FUN_1440_0cd8(puVar5,lVar4);
        return uVar2;
      }
      if ((int)uVar6 == 1) {
        uVar2 = FUN_13c0_2024(puVar5,lVar4);
        return uVar2;
      }
    }
  }
  return 0;
}


