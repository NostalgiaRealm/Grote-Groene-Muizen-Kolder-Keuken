
/* ==== FUN_1010_3e8a @ 1010:3e8a ==== 
 * signature: undefined __cdecl16far FUN_1010_3e8a(void)
 * body: 1010:3e8a-1010:3f1a
 */

void __cdecl16far
FUN_1010_3e8a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 local_12 [8];
  undefined1 local_a [8];
  
  if (DAT_1018_0456 != 0) {
    _WOWCALLPROC32(DAT_1018_093c,DAT_1018_093e,1,0,3,0,param_3,0,param_4,0,local_a);
    _WOWCALLPROC32(DAT_1018_094c,DAT_1018_094e,3,0,2,0,local_a);
    _WOWCALLPROC32(DAT_1018_0940,DAT_1018_0942,1,0,4,0,param_1,param_2,0,0,0,0,local_12);
    return;
  }
  FUN_1000_098e();
  return;
}


