
/* ==== FUN_00442fa0 @ 00442fa0 ==== 
 * signature: undefined4 __stdcall FUN_00442fa0(short * param_1)
 * body: 00442fa0-0044305b
 */

undefined4 FUN_00442fa0(short *param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  sVar1 = *param_1;
  if ((((sVar1 < 1) || (*(short *)(*(int *)*DAT_005125f0 + 8) < sVar1)) || (param_1[1] < 1)) ||
     (*(short *)(*DAT_0051a670 + 0xe + *(short *)(*(int *)*DAT_005125f0 + 8 + sVar1 * 0x18) * 0x166)
      < param_1[1])) {
    if ((param_1[1] < 0x7d01) && (0 < param_1[1])) goto LAB_0044303a;
  }
  else {
    iVar3 = FUN_004010c0(*(undefined4 *)param_1);
    iVar4 = FUN_004010c0(*(undefined4 *)param_1);
    uVar2 = FUN_0040ec10((short)*(char *)(iVar4 + 0xe));
    if ((char)uVar2 != '\0') {
      FUN_0041ebe0(*(undefined4 *)param_1);
      return *(undefined4 *)(iVar3 + 0x14);
    }
    if (*(char *)(iVar3 + 0xe) == '\0') {
LAB_0044303a:
      FUN_004a30e0(3,*(undefined4 *)param_1,0xe,0,(uint *)0x0,0);
      iVar3 = FUN_004010c0(*(undefined4 *)param_1);
      return *(undefined4 *)(iVar3 + 0x14);
    }
  }
  return 0;
}


