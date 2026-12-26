
/* ==== FUN_004e4890 @ 004e4890 ==== 
 * signature: undefined __stdcall FUN_004e4890(int param_1)
 * body: 004e4890-004e48cc
 */

void FUN_004e4890(int param_1)

{
  undefined4 uVar1;
  int local_4;
  
  uVar1 = FUN_00435150(2,4,&local_4);
  if ((char)uVar1 != '\0') {
    if (param_1 == 0xa2) {
      FUN_004ee220(local_4);
    }
    else {
      FUN_004ee240(local_4);
    }
    FUN_004106f0((int *)0x0);
  }
  return;
}


