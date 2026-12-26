
/* ==== FUN_1440_1616 @ 1440:1616 ==== 
 * signature: undefined __stdcall16far FUN_1440_1616(void)
 * body: 1440:1616-1440:164c;1440:164e-1440:169e
 */

void __stdcall16far
FUN_1440_1616(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  char cVar1;
  
  cVar1 = FUN_1158_07a4();
  if (cVar1 != '\0') {
    FUN_1018_0644(param_3,param_4);
    FUN_1440_15aa();
    return;
  }
  if ((*(long *)((int)*(undefined4 *)param_3 + 0x3a) != 0) &&
     (*(char *)((int)*(undefined4 *)param_3 + 0x5b) != '\0')) {
    FUN_1008_6a8c(*(undefined4 *)(*param_3 + 0x3a),0xc,*param_3 + 0x5c,param_3[1]);
    *(undefined1 *)((int)*(undefined4 *)param_3 + 0x5b) = 0;
  }
  return;
}


