
/* ==== FUN_004cfc90 @ 004cfc90 ==== 
 * signature: char __stdcall FUN_004cfc90(undefined4 param_1, char param_2)
 * body: 004cfc90-004cfcfb
 */

char FUN_004cfc90(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
      (0xffff < param_1)) &&
     (param_1._2_2_ <=
      *(short *)(*DAT_0051a670 + 0xe +
                *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166))) {
    iVar2 = FUN_004010c0(param_1);
    cVar1 = FUN_00422cd0(iVar2,param_2);
    return cVar1;
  }
  return '\0';
}


