
/* ==== FUN_004d9080 @ 004d9080 ==== 
 * signature: undefined __stdcall FUN_004d9080(int * param_1)
 * body: 004d9080-004d90e8
 */

void FUN_004d9080(int *param_1)

{
  undefined4 uVar1;
  short local_20 [2];
  short local_1c [2];
  int local_18 [2];
  int local_10 [4];
  
  uVar1 = FUN_00435150(2,4,(int *)local_20);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00435150(3,4,(int *)local_1c);
    if ((char)uVar1 != '\0') {
      FUN_004d9050(param_1,local_10);
      FUN_004cc890(local_10,local_20[0],local_1c[0]);
      FUN_004d9b30(local_10,local_18);
      FUN_004106f0(local_18);
    }
  }
  return;
}


