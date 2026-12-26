
/* ==== FUN_1008_c190 @ 1008:c190 ==== 
 * signature: undefined __cdecl16far FUN_1008_c190(void)
 * body: 1008:c190-1008:c237
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_c190(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined1 local_202 [512];
  
  if (((param_3 != 0) && (*(int *)((int)_DAT_1018_052a + 0x16) == 0)) &&
     ((DAT_1018_0459 & 0x20) == 0)) {
    _WSPRINTF();
    iVar1 = FUN_1010_44a0(0,local_202);
    if (iVar1 == 3) {
      return 1;
    }
    if (iVar1 == 1) {
      *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 1;
      FUN_1000_026e((undefined2)DAT_1018_08d8,DAT_1018_08d8._2_2_,local_202);
      *(undefined1 *)((int)DAT_1018_08d8 + 0xff) = 0;
    }
    else {
      DAT_1018_0518 = 1;
    }
  }
  return 0;
}


