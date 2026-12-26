
/* ==== FUN_004fa0c0 @ 004fa0c0 ==== 
 * signature: int __cdecl FUN_004fa0c0(undefined4 * param_1, int * param_2)
 * body: 004fa0c0-004fa190
 */

int __cdecl FUN_004fa0c0(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar4;
  undefined4 uStack_128;
  undefined1 *puStack_124;
  undefined4 uStack_120;
  undefined2 uStack_11c;
  short sStack_11a;
  undefined4 uStack_118;
  byte abStack_110 [4];
  undefined1 local_10c [268];
  short sVar5;
  
  iVar2 = 0x47;
  uStack_118._0_2_ = (undefined2)unaff_ESI;
  uStack_118._2_2_ = (undefined2)((uint)unaff_ESI >> 0x10);
  uStack_11c = (undefined2)unaff_EDI;
  sStack_11a = (short)((uint)unaff_EDI >> 0x10);
  puVar3 = param_1;
  do {
    puVar3 = puVar3 + 1;
    puVar1 = (undefined4 *)*puVar3;
    while (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      puVar1 = (undefined4 *)*puVar1;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puStack_124 = local_10c;
  uStack_120 = 4;
  uStack_128 = param_2;
  iVar2 = (**(code **)(*param_2 + 0x14))();
  if (iVar2 == 0) {
    while (uStack_118 != 0) {
      uStack_118 = uStack_118 + -1;
      piVar4 = param_2;
      iVar2 = (**(code **)(*param_2 + 0x14))(param_2,&stack0xfffffeec,4);
      sVar5 = (short)((uint)piVar4 >> 0x10);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*param_2 + 0x14))(param_2,(int)&uStack_128 + 2,2);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*param_2 + 0x14))(param_2,&uStack_128,(int)sVar5);
      if (iVar2 != 0) {
        return iVar2;
      }
      puVar3 = FUN_004f9c10(param_1,abStack_110,sStack_11a);
      if (puVar3 == (undefined4 *)0x0) {
        return -0x7ffbfffe;
      }
      puVar3[1] = unaff_EBX;
    }
    iVar2 = 0;
  }
  return iVar2;
}


