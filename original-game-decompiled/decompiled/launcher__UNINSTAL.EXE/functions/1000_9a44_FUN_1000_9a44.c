
/* ==== FUN_1000_9a44 @ 1000:9a44 ==== 
 * signature: undefined __cdecl16near FUN_1000_9a44(void)
 * body: 1000:9a44-1000:9a98
 */

undefined2 __cdecl16near FUN_1000_9a44(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined1 local_102 [256];
  
  if (DAT_1008_03d0 == 0) {
    Ordinal_5();
    uVar2 = FUN_1000_110a(local_102);
  }
  else {
    iVar1 = FUN_1000_aa18(DAT_1008_071c,DAT_1008_071e,1,0,1,0,param_1,param_2);
    if ((iVar1 != -1) || (uVar2 = 0xffff, in_DX != -1)) {
      return 0;
    }
  }
  return uVar2;
}


