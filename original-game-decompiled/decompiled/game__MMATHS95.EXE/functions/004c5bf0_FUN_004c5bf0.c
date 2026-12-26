
/* ==== FUN_004c5bf0 @ 004c5bf0 ==== 
 * signature: undefined __stdcall FUN_004c5bf0(int * param_1, undefined4 param_2, int * param_3, short * param_4, char param_5)
 * body: 004c5bf0-004c5c60
 */

void FUN_004c5bf0(int *param_1,undefined4 param_2,int *param_3,short *param_4,char param_5)

{
  switch(param_2) {
  case 0:
    FUN_004c6260(param_1,param_3,param_4);
    return;
  case 1:
    FUN_004c5310(param_1,param_3,param_4,param_5);
    return;
  case 2:
    FUN_004c62d0(param_1,param_3,param_4);
    return;
  case 3:
    FUN_004c6340(param_1,param_3,param_4);
  }
  return;
}


