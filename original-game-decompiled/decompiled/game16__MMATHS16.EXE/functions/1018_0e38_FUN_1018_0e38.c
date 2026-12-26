
/* ==== FUN_1018_0e38 @ 1018:0e38 ==== 
 * signature: undefined __stdcall16far FUN_1018_0e38(void)
 * body: 1018:0e38-1018:0e4c;1018:0e62-1018:0e6a;1018:0e6c-1018:0e7e;1018:0e80-1018:0e8f
 */

void __stdcall16far FUN_1018_0e38(undefined2 param_1)

{
  switch(param_1) {
  case 0:
    goto switchD_1018_0e48_caseD_0;
  case 2:
  case 3:
  case 8:
  case 9:
    FUN_1028_003c(param_1);
    return;
  case 4:
    if (DAT_1610_0cb0 != '\0') {
      return;
    }
switchD_1018_0e48_caseD_0:
    FUN_11b8_248e();
    return;
  case 5:
    if (DAT_1610_0cb1 == '\0') {
      return;
    }
  case 1:
    FUN_11b8_0076();
    return;
  default:
    return;
  }
}


