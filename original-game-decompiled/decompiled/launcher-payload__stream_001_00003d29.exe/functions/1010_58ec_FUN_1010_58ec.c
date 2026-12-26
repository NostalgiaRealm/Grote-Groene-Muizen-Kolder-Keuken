
/* ==== FUN_1010_58ec @ 1010:58ec ==== 
 * signature: undefined __cdecl16far FUN_1010_58ec(void)
 * body: 1010:58ec-1010:5920
 */

void __cdecl16far FUN_1010_58ec(undefined2 *param_1,undefined2 param_2)

{
  if ((*(byte *)((int)param_1 + 0x17) & 4) == 0) {
    FUN_1010_5f4a(param_1[0xe]);
  }
  else {
    DELETEMETAFILE();
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


