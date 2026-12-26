
/* ==== FUN_0042b990 @ 0042b990 ==== 
 * signature: undefined4 __stdcall FUN_0042b990(int param_1, int param_2)
 * body: 0042b990-0042ba00
 */

undefined4 FUN_0042b990(int param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_2) {
    do {
      piVar2 = (int *)FUN_00412990(param_1,iVar3);
      uVar1 = *(ushort *)(piVar2 + 3);
      *(ushort *)(piVar2 + 3) = uVar1 & 0x7f1f;
      if (iVar3 < 3) {
        if (*piVar2 == 0x52494658) {
          *(int *)(param_1 + 0x38) = piVar2[1] + 8;
        }
LAB_0042b9d5:
        piVar2[4] = 0;
      }
      else if ((uVar1 & 4) == 0) goto LAB_0042b9d5;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  while( true ) {
    iVar3 = FUN_0042ba10(param_1);
    if (iVar3 == -1) break;
    FUN_00447ce0(param_1,iVar3);
  }
  *(undefined2 *)(param_1 + 0x66) = 0;
  return 0xffff0000;
}


