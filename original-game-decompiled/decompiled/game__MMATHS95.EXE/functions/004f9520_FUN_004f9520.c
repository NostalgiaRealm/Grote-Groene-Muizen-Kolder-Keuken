
/* ==== FUN_004f9520 @ 004f9520 ==== 
 * signature: undefined4 __stdcall FUN_004f9520(int param_1, byte * param_2)
 * body: 004f9520-004f9615
 */

undefined4 FUN_004f9520(int param_1,byte *param_2)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  ushort uVar6;
  int *unaff_ESI;
  byte *pbVar7;
  int *apiStack_10 [2];
  byte *local_8 [2];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0x80040014;
  }
  if (((param_2 != (byte *)0x0) &&
      (piVar3 = (int *)FUN_004f8170(param_1,param_2), piVar3 != (int *)0x0)) &&
     (piVar2 = *(int **)(param_1 + 0x14), piVar2 != (int *)0x0)) {
    iVar4 = (**(code **)(*piVar2 + 0x20))(piVar2,local_8);
    while (iVar4 == 0) {
      piVar5 = (int *)FUN_004f72c0(param_1,apiStack_10[0]);
      if (piVar5 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar5 + 0x20))(piVar5,&stack0xffffffe8);
        while (iVar4 == 0) {
          if (piVar3 == unaff_ESI) {
            FUN_004f7ce0(param_1,piVar3);
            (**(code **)(*piVar5 + 0x18))(piVar5,piVar3);
            uVar6 = 0;
            if (local_8[0] == (byte *)0x0) goto LAB_004f95f6;
            iVar4 = -1;
            pbVar7 = local_8[0];
            goto code_r0x004f95f2;
          }
          iVar4 = (**(code **)(*piVar5 + 0x24))(piVar5,&stack0xffffffe8);
        }
      }
      iVar4 = (**(code **)(*piVar2 + 0x24))(piVar2,apiStack_10);
    }
  }
  return 0x80040006;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    if (bVar1 == 0) break;
code_r0x004f95f2:
    if (iVar4 == 0) break;
  }
  uVar6 = ~(ushort)iVar4;
LAB_004f95f6:
  FUN_004f9e80(*(undefined4 **)(param_1 + 0x18),local_8[0],uVar6,0);
  return 0;
}


