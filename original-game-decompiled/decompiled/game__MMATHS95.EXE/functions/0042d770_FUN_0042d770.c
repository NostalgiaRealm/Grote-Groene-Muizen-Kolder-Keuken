
/* ==== FUN_0042d770 @ 0042d770 ==== 
 * signature: short __stdcall FUN_0042d770(int * param_1, int param_2)
 * body: 0042d770-0042d7ff
 */

short FUN_0042d770(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  
  sVar3 = 1;
  if (0 < *(int *)(*DAT_0051a670 + 8)) {
    do {
      iVar1 = *DAT_0051a670 + -0x152 + sVar3 * 0x166;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
        if (param_2 == -1) {
          uVar2 = FUN_0042dd10((int *)(iVar1 + 0x1a),param_1);
          if ((char)uVar2 != '\0') {
            return sVar3;
          }
        }
        else if (*(int *)(iVar1 + 0x148) == param_2) {
          return sVar3;
        }
      }
      sVar3 = sVar3 + 1;
    } while ((int)sVar3 <= *(int *)(*DAT_0051a670 + 8));
  }
  return 0;
}


