
/* ==== FUN_0040b7d0 @ 0040b7d0 ==== 
 * signature: char __stdcall FUN_0040b7d0(undefined4 param_1, char param_2)
 * body: 0040b7d0-0040b86b
 */

char FUN_0040b7d0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  if (0 < (short)param_1) {
    if ((((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8)) && (0xffff < param_1)) &&
       (param_1._2_2_ <=
        *(short *)(*DAT_0051a670 + 0xe +
                  *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166))) {
      cVar3 = '\x01';
      goto LAB_0040b828;
    }
  }
  cVar3 = '\0';
LAB_0040b828:
  if (cVar3 != '\0') {
    iVar1 = FUN_004010c0(param_1);
    iVar2 = FUN_0040ba70(param_1,1);
    if (iVar2 == 0) {
      return '\0';
    }
    if ((param_2 != '\0') && (*(short *)(iVar1 + 0x1c) < 0)) {
      cVar3 = '\0';
    }
  }
  return cVar3;
}


