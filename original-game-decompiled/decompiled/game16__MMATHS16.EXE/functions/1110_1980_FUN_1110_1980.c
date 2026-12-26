
/* ==== FUN_1110_1980 @ 1110:1980 ==== 
 * signature: undefined __stdcall16far FUN_1110_1980(void)
 * body: 1110:1980-1110:19c2
 */

void __stdcall16far FUN_1110_1980(long param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_1010_0122(param_2);
  if (lVar2 != 0) {
    iVar1 = FUN_1050_05e8(1,lVar2);
    if (iVar1 != 0) {
      if (*(long *)((int)lVar2 + 0x10) != param_1) {
        FUN_1060_0d6e((int)param_1,(int)((ulong)param_1 >> 0x10));
      }
    }
  }
  return;
}


