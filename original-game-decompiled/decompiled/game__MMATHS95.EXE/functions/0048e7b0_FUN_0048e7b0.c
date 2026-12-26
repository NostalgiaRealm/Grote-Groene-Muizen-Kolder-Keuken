
/* ==== FUN_0048e7b0 @ 0048e7b0 ==== 
 * signature: undefined __stdcall FUN_0048e7b0(int * param_1)
 * body: 0048e7b0-0048e820
 */

void FUN_0048e7b0(int *param_1)

{
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_004018d0((short *)(*param_1 + 2),&local_10);
  local_10 = local_10 >> (DAT_00513988 & 0x1f);
  local_c = local_c >> (DAT_0051398c & 0x1f);
  local_8 = local_8 + DAT_00513a70 + -1 >> (DAT_00513988 & 0x1f);
  local_4 = local_4 + DAT_00513a70 + -1 >> (DAT_0051398c & 0x1f);
  FUN_0040e080(param_1,(short)local_10,(short)local_c,(short)local_8,(short)local_4);
  return;
}


