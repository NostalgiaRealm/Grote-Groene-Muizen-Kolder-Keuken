
/* ==== FUN_00472730 @ 00472730 ==== 
 * signature: undefined __stdcall FUN_00472730(int * param_1, undefined4 param_2)
 * body: 00472730-00472792
 */

void FUN_00472730(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined *local_4;
  
  pcVar1 = *(code **)(*param_1 + 0x18);
  if (pcVar1 != (code *)0x0) {
    FUN_00401700(&local_4);
    FUN_00401750(*(undefined **)(*param_1 + 4));
    if ((pcVar1 != (code *)0x2) && (pcVar1 != (code *)0x1)) {
      (*pcVar1)(*(undefined1 *)(*param_1 + 0x123),param_1,0,param_2);
    }
    FUN_004572e0((short *)(*param_1 + 8));
    FUN_00401750(local_4);
  }
  return;
}


