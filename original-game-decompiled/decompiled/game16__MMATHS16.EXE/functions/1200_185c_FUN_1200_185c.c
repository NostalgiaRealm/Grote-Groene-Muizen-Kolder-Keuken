
/* ==== FUN_1200_185c @ 1200:185c ==== 
 * signature: undefined __stdcall16far FUN_1200_185c(void)
 * body: 1200:185c-1200:190a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1200_185c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
             undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_1200_0142();
  if (puVar3 != (undefined4 *)0x0) {
    uVar2 = (undefined2)((ulong)param_9 >> 0x10);
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*DAT_1610_295c + 0x16);
    if (*(int *)((int)uVar1 + 0x20) != *(int *)((int)param_9 + 0x20)) {
      uVar1 = *(undefined4 *)((int)param_9 + 0x2a);
      param_1 = (undefined2)uVar1;
      param_2 = (undefined2)((ulong)uVar1 >> 0x10);
    }
    FUN_1050_1d9a(0,param_1,CONCAT22(param_3,param_2),param_4,param_5,param_6,param_7,param_8,
                  *puVar3,param_10);
    FUN_1040_0088(CONCAT22(param_2,param_1),param_5,param_6,param_5,param_6,*puVar3);
  }
  if (puVar3 != (undefined4 *)0x0) {
    FUN_1140_0e89(puVar3);
  }
  return;
}


