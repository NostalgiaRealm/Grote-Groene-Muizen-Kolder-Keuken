
/* ==== FUN_1008_ccd8 @ 1008:ccd8 ==== 
 * signature: undefined __cdecl16far FUN_1008_ccd8(void)
 * body: 1008:ccd8-1008:cd39
 */

void __cdecl16far
FUN_1008_ccd8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_1000_0254(param_3,param_4);
  if (param_5 == 0) {
    cVar1 = FUN_1010_6b9a(param_3,param_4);
    if (cVar1 == '\n') {
      iVar2 = iVar2 + -1;
    }
  }
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  else {
    iVar2 = FILEWRITE(iVar2,param_3,param_4,param_1,param_2);
  }
  if (0 < iVar2) {
    FILEWRITE(2,0x70c2,0x1010,param_1,param_2);
  }
  return;
}


