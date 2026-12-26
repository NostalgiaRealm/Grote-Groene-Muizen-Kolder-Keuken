
/* ==== FUN_0044a500 @ 0044a500 ==== 
 * signature: undefined __stdcall FUN_0044a500(short param_1, byte * param_2)
 * body: 0044a500-0044a552
 */

void FUN_0044a500(short param_1,byte *param_2)

{
  char cVar1;
  uint local_4;
  
  if (param_1 == 0) {
    cVar1 = '\0';
  }
  else if (param_1 == 1) {
    cVar1 = '\0';
  }
  else if (param_1 == 2) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = (char)local_4;
  }
  FUN_004445e0((int *)&local_4);
  FUN_00446e70(local_4,cVar1,(char *)param_2);
  param_2[*param_2 + 1] = 0;
  return;
}


