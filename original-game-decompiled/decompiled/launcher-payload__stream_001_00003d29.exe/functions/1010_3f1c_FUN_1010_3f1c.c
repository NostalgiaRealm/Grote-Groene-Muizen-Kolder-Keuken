
/* ==== FUN_1010_3f1c @ 1010:3f1c ==== 
 * signature: undefined __cdecl16far FUN_1010_3f1c(void)
 * body: 1010:3f1c-1010:3fb4
 */

void __cdecl16far FUN_1010_3f1c(undefined2 param_1,undefined2 param_2)

{
  undefined1 local_12 [8];
  undefined1 local_a [8];
  
  if (DAT_1018_0456 != 0) {
    _WOWCALLPROC32(DAT_1018_0944,DAT_1018_0946,1,0,4,0,param_1,param_2,0,0,0,0,local_a);
    _WOWCALLPROC32(DAT_1018_0950,DAT_1018_0952,3,0,2,0,local_a);
    _WOWCALLPROC32(DAT_1018_0948,DAT_1018_094a,7,0,3,0,local_12);
    return;
  }
  FUN_1000_08c8();
  return;
}


