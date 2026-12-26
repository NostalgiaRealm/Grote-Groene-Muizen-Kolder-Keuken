
/* ==== FUN_10d8_0cb6 @ 10d8:0cb6 ==== 
 * signature: undefined __stdcall16far FUN_10d8_0cb6(void)
 * body: 10d8:0cb6-10d8:0d5f
 */

/* WARNING: Removing unreachable block (ram,0x10d80d17) */

void __stdcall16far
FUN_10d8_0cb6(char param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
             undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  
  lVar4 = FUN_1010_02c0(*param_5);
  uVar3 = (undefined2)((ulong)lVar4 >> 0x10);
  iVar2 = (int)lVar4;
  if (lVar4 != 0) {
    *(undefined4 *)(iVar2 + 0x14) = param_4;
    if (param_1 == '\0') {
      puVar1 = (undefined4 *)*(int *)(iVar2 + 0x10);
      iVar2 = *(int *)(iVar2 + 0x12);
      if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
        lVar4 = FUN_1018_045e(param_4);
        if (32000 < lVar4) {
          FUN_1150_0416(32000,param_4);
        }
        *(undefined4 *)((int)*puVar1 + 0x3e) = param_4;
        uVar3 = FUN_1018_045e(param_4);
        *(undefined2 *)((int)*puVar1 + 0x3c) = uVar3;
      }
    }
    else {
      FUN_10d8_037a();
    }
  }
  FUN_1220_0868();
  return;
}


