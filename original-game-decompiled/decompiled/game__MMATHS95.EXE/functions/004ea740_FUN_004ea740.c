
/* ==== FUN_004ea740 @ 004ea740 ==== 
 * signature: char __stdcall FUN_004ea740(short * param_1, byte param_2)
 * body: 004ea740-004ea7b5
 */

char FUN_004ea740(short *param_1,byte param_2)

{
  short sVar1;
  int iVar2;
  
  sVar1 = *param_1;
  if ((((0 < sVar1) && (sVar1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) && (0 < param_1[1])) &&
     (param_1[1] <=
      *(short *)(*DAT_0051a670 + 0xe + *(short *)(*(int *)*DAT_005125f0 + 8 + sVar1 * 0x18) * 0x166)
     )) {
    iVar2 = FUN_004010c0(*(undefined4 *)param_1);
    return '\x01' - ((*(uint *)(iVar2 + 0x20) & 1 << (param_2 & 0x1f)) == 0);
  }
  return '\0';
}


