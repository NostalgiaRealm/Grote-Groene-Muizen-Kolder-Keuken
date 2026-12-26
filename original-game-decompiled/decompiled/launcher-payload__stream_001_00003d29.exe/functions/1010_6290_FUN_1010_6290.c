
/* ==== FUN_1010_6290 @ 1010:6290 ==== 
 * signature: undefined __cdecl16far FUN_1010_6290(void)
 * body: 1010:6290-1010:6306
 */

void __cdecl16far FUN_1010_6290(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined1 local_c;
  undefined1 local_b;
  uint local_a;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  FUN_1000_0a06(&local_c);
  FUN_1000_0a40(&local_6);
  _WSPRINTF(0x1000,param_1,param_2,0x71d0,0x1010,local_b,local_c,local_a % 100,local_6,local_5,
            local_4);
  if (param_3 == 0) {
    iVar1 = LSTRLEN(0x1088,param_1);
    *(undefined1 *)(iVar1 + param_1 + -3) = 0;
  }
  return;
}


