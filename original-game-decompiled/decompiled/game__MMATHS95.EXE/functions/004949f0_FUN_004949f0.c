
/* ==== FUN_004949f0 @ 004949f0 ==== 
 * signature: undefined __stdcall FUN_004949f0(int param_1, byte param_2)
 * body: 004949f0-00494a1c
 */

void FUN_004949f0(int param_1,byte param_2)

{
  if (((param_2 != 0) && (*(char *)(param_1 + 0x6e) == '\0')) ||
     ((param_2 == 0 && (*(char *)(param_1 + 0x6e) != '\0')))) {
    FUN_0044a950(param_1,(uint)param_2,0,(uint)param_2);
  }
  return;
}


