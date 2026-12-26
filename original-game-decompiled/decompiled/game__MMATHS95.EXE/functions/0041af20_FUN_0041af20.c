
/* ==== FUN_0041af20 @ 0041af20 ==== 
 * signature: undefined __stdcall FUN_0041af20(void)
 * body: 0041af20-0041af6b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041af20(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  int local_30 [12];
  
  uVar1 = FUN_004159c0(&DAT_00510878);
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_004183f0((int)local_30);
    if ((char)uVar2 != '\0') {
      puVar3 = (uint *)FUN_0041ae80(local_30,_DAT_0051087c);
      if (puVar3 != (uint *)0x0) {
        FUN_0040eb00(_DAT_0051087c);
        _DAT_0051087c = puVar3;
      }
    }
  }
  return;
}


