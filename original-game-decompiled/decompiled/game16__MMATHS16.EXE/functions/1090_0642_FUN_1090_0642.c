
/* ==== FUN_1090_0642 @ 1090:0642 ==== 
 * signature: undefined __stdcall16far FUN_1090_0642(void)
 * body: 1090:0642-1090:0674;1090:0676-1090:067e
 */

undefined2 __stdcall16far FUN_1090_0642(long *param_1)

{
  long *plVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  plVar1 = (long *)param_1;
  if ((plVar1[1] == 0) && (plVar1[2] == 0)) {
    if (*param_1 != 0) {
      uVar2 = FUN_1080_0dec(*param_1);
      return uVar2;
    }
    return 0;
  }
  return (int)plVar1[9];
}


