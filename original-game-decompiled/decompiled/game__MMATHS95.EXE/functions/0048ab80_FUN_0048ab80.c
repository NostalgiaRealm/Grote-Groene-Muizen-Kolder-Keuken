
/* ==== FUN_0048ab80 @ 0048ab80 ==== 
 * signature: undefined __stdcall FUN_0048ab80(short param_1, char * param_2)
 * body: 0048ab80-0048abda
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048ab80(short param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = FUN_0040a300(&DAT_00514216,param_2);
  if (cVar1 != '\0') {
    FUN_0048a950(param_1 + 8,0);
    FUN_0048a9e0();
    return;
  }
  FUN_0048a950(param_1,8);
  FUN_0048aad0(8,(undefined4 *)param_2);
  _DAT_00514216 = *(undefined4 *)param_2;
  _DAT_0051421a = *(undefined4 *)(param_2 + 4);
  FUN_0048a9e0();
  return;
}


