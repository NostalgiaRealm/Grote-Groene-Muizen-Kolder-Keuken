
/* ==== FUN_10f0_1760 @ 10f0:1760 ==== 
 * signature: undefined __stdcall16far FUN_10f0_1760(void)
 * body: 10f0:1760-10f0:177a;10f0:177c-10f0:17ca;10f0:17cc-10f0:17d4
 */

undefined2 __stdcall16far FUN_10f0_1760(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2._2_2_ == 0 && (int *)param_2 == (int *)0x0) {
    return 0xffff;
  }
  iVar1 = *(int *)((int)*(undefined4 *)param_2 + 8);
  if (0 < iVar1) {
    piVar2 = (int *)(*param_2 + 0x14);
    iVar3 = 0;
    do {
      if (*piVar2 == param_1) {
        return *(undefined2 *)((int)*(undefined4 *)param_2 + iVar3 * 4 + 0x16);
      }
      piVar2 = piVar2 + 2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return 0xffff;
}


