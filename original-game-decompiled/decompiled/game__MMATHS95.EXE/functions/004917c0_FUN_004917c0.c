
/* ==== FUN_004917c0 @ 004917c0 ==== 
 * signature: undefined __stdcall FUN_004917c0(byte * param_1, uint param_2, int * param_3)
 * body: 004917c0-00491810
 */

void FUN_004917c0(byte *param_1,uint param_2,int *param_3)

{
  if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
    if ((int)param_2 < 0) {
      param_2 = 0;
    }
    *(undefined2 *)(*param_3 + 0x20) = 0;
    *(undefined2 *)(*param_3 + 0x22) = *(undefined2 *)(*param_3 + 0x3c);
    FUN_004920b0(param_1,param_2,param_3,(undefined4 *)0x0,0);
    *(undefined2 *)(*param_3 + 0x20) = *(undefined2 *)(*param_3 + 0x3c);
    *(undefined2 *)(*param_3 + 0x22) = *(undefined2 *)(*param_3 + 0x3c);
  }
  return;
}


