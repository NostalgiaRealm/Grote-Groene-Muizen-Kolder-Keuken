
/* ==== FUN_004dd910 @ 004dd910 ==== 
 * signature: short __stdcall FUN_004dd910(int * param_1, int * param_2)
 * body: 004dd910-004dd988
 */

short FUN_004dd910(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  undefined2 local_214 [2];
  byte local_210 [264];
  byte local_108 [264];
  
  sVar1 = FUN_004d5e60(param_1,(char *)local_214);
  if (sVar1 == 0) {
    sVar1 = FUN_004d5e90(param_1,local_210);
    if (sVar1 == 0) {
      sVar1 = FUN_004d5e90(param_1,local_108);
      if (sVar1 == 0) {
        iVar2 = FUN_004ecb90(local_210,local_108,local_214[0]);
        *param_2 = iVar2;
      }
    }
  }
  return sVar1;
}


