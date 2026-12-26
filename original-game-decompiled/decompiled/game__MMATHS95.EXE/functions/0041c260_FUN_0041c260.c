
/* ==== FUN_0041c260 @ 0041c260 ==== 
 * signature: undefined __stdcall FUN_0041c260(undefined4 * param_1, short param_2, LONG param_3, char * param_4, uint * param_5, byte param_6)
 * body: 0041c260-0041c2a3
 */

void FUN_0041c260(undefined4 *param_1,short param_2,LONG param_3,char *param_4,uint *param_5,
                 byte param_6)

{
  if ((param_6 & 2) != 0) {
    FUN_00497ad0(param_1,param_2,param_3,param_4,*param_5);
    return;
  }
  FUN_0041c1c0(param_2,param_3,param_4,param_5);
  return;
}


