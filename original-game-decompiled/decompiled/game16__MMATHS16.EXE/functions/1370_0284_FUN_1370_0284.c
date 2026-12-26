
/* ==== FUN_1370_0284 @ 1370:0284 ==== 
 * signature: undefined __stdcall16far FUN_1370_0284(void)
 * body: 1370:0284-1370:0344
 */

/* WARNING: Removing unreachable block (ram,0x137002eb) */

undefined2 __stdcall16far FUN_1370_0284(undefined2 param_1,undefined2 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_3;
  while( true ) {
    if (lVar1 < 1) {
      return 1;
    }
    FUN_1220_0812();
    param_3._2_2_ = (undefined2)((ulong)lVar1 >> 0x10);
    lVar2 = lVar1;
    if (0x7000 < lVar1) {
      param_3._2_2_ = 0;
      lVar2 = 0x7000;
    }
    lVar2 = FUN_1220_06fe((int)lVar2,param_3._2_2_,*DAT_1610_0832,
                          *(undefined2 *)((int)DAT_1610_083e + 0x8a));
    if (lVar2 < 1) break;
    FUN_1220_0812();
    FUN_1600_14a8(lVar2,*DAT_1610_0832,DAT_1610_2762);
    DAT_1610_2756 = DAT_1610_2756 + lVar2;
    lVar1 = lVar1 - lVar2;
  }
  return 0;
}


