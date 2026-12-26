
/* ==== FUN_004f8030 @ 004f8030 ==== 
 * signature: int __cdecl FUN_004f8030(int param_1)
 * body: 004f8030-004f8145
 */

int __cdecl FUN_004f8030(int param_1)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  ushort uVar6;
  int *unaff_EBX;
  undefined4 *unaff_ESI;
  byte *pbVar7;
  int *local_11c;
  int *local_118;
  int *apiStack_114 [2];
  byte local_10c [264];
  int iStack_4;
  
  local_11c = (int *)(param_1 + 0x18);
  FUN_004f9d40(local_11c);
  iVar4 = FUN_004f9d00();
  if (iVar4 == 0) {
    local_118 = *(int **)(param_1 + 0x14);
    if (local_118 != (int *)0x0) {
      iVar4 = (**(code **)(*local_118 + 0x20))(local_118,local_10c);
      piVar2 = apiStack_114[0];
      while (iVar4 == 0) {
        apiStack_114[0] = piVar2;
        piVar5 = (int *)FUN_004f72c0(iStack_4,piVar2);
        if (piVar5 != (int *)0x0) {
          iVar4 = (**(code **)(*piVar5 + 0x20))(piVar5,&local_11c);
          piVar3 = local_11c;
          while (local_11c = piVar3, iVar4 == 0) {
            uVar6 = 0;
            iVar4 = FUN_004f8230(iStack_4,piVar2,piVar3,(char *)local_10c,0x104);
            if (iVar4 == 0) {
              iVar4 = -1;
              pbVar7 = local_10c;
              do {
                if (iVar4 == 0) break;
                iVar4 = iVar4 + -1;
                bVar1 = *pbVar7;
                pbVar7 = pbVar7 + 1;
              } while (bVar1 != 0);
              uVar6 = ~(ushort)iVar4;
              FUN_004f8020((LPSTR)local_10c);
            }
            FUN_004f9e80((undefined4 *)*unaff_ESI,local_10c,uVar6,piVar3);
            iVar4 = (**(code **)(*piVar5 + 0x24))(piVar5,&local_11c);
            piVar3 = local_11c;
          }
        }
        iVar4 = (**(code **)(*unaff_EBX + 0x24))(unaff_EBX,apiStack_114);
        piVar2 = apiStack_114[0];
      }
    }
    iVar4 = 0;
  }
  return iVar4;
}


