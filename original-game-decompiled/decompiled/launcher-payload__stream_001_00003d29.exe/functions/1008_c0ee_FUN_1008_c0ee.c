
/* ==== FUN_1008_c0ee @ 1008:c0ee ==== 
 * signature: undefined __cdecl16far FUN_1008_c0ee(void)
 * body: 1008:c0ee-1008:c116
 */

char * __cdecl16far FUN_1008_c0ee(undefined2 param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined2 in_DX;
  
  pcVar1 = (char *)FUN_1010_6bd2(param_1,param_2,0x5c);
  if (*pcVar1 == '\\') {
    pcVar1 = pcVar1 + 1;
  }
  return pcVar1;
}


