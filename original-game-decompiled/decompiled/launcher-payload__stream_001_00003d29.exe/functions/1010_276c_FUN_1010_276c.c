
/* ==== FUN_1010_276c @ 1010:276c ==== 
 * signature: undefined __cdecl16far FUN_1010_276c(void)
 * body: 1010:276c-1010:27de
 */

undefined2 __cdecl16far FUN_1010_276c(undefined2 param_1,undefined2 param_2,int param_3)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined1 local_306 [512];
  undefined1 local_106 [258];
  undefined2 local_4;
  
  uVar1 = 0x1088;
  LSTRCPY(unaff_CS,param_1,param_2,local_106);
  if (param_3 == 0) {
    uVar1 = 0x1010;
    FUN_1010_3fea(local_106);
    local_4 = *(undefined2 *)((int)DAT_1018_0522 + 0x6a);
  }
  else {
    local_4 = *(undefined2 *)((int)DAT_1018_0522 + 2);
  }
  _WSPRINTF(uVar1,local_306);
  FUN_1008_ba0a(local_306);
  return 1;
}


