
/* ==== FUN_00402760 @ 00402760 ==== 
 * signature: bool __stdcall FUN_00402760(char * param_1)
 * body: 00402760-00402796
 */

bool FUN_00402760(char *param_1)

{
  char cVar1;
  
  if (param_1[1] != '\0') {
    return *(int *)(param_1 + 6) == 0;
  }
  if (*param_1 != '\0') {
    return *(int *)(param_1 + 6) == 0;
  }
  cVar1 = FUN_00402f60((int *)(param_1 + 0x12));
  return cVar1 == '\0';
}


