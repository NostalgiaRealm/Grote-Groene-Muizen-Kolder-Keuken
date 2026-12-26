
/* ==== FUN_004a1760 @ 004a1760 ==== 
 * signature: undefined4 __stdcall FUN_004a1760(int * param_1, int * param_2)
 * body: 004a1760-004a1879
 */

undefined4 FUN_004a1760(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  short local_a;
  undefined2 uStack_8;
  short sStack_6;
  undefined4 local_4;
  
  local_4 = FUN_00401000(0xffff,0);
  while (piVar2 = FUN_00404a80(local_4,0), piVar2 != (int *)0x0) {
    uVar3 = FUN_004a16d0(param_1,piVar2);
    if ((char)uVar3 != '\0') goto LAB_004a1866;
    local_4 = CONCAT22(local_4._2_2_ + -1,(undefined2)local_4);
  }
  local_4 = CONCAT22(0xff9b,(undefined2)local_4);
  piVar2 = FUN_00404a80(local_4,0);
  uVar3 = FUN_004a16d0(param_1,piVar2);
  if ((char)uVar3 == '\0') {
    local_4 = CONCAT22(0xff9c,(undefined2)local_4);
    piVar2 = FUN_00404a80(local_4,0);
    uVar3 = FUN_004a16d0(param_1,piVar2);
    if ((char)uVar3 == '\0') {
      uVar4 = FUN_0040b220(4);
      uStack_8 = (undefined2)uVar4;
      sStack_6 = (short)((uint)uVar4 >> 0x10);
      do {
        if (sStack_6 == 0) {
          uVar3 = FUN_00401030(0);
          *param_2 = uVar3;
          return uVar3 & 0xffffff00;
        }
        bVar1 = FUN_00407fb0(CONCAT22(sStack_6,uStack_8),&local_a);
        if (bVar1) {
          iVar5 = FUN_004010c0(CONCAT22(sStack_6,uStack_8));
          uVar3 = FUN_004a16d0(param_1,*(int **)(iVar5 + 0x14));
          FUN_00407db0(CONCAT22(sStack_6,uStack_8),local_a);
          if ((char)uVar3 != '\0') {
            local_4 = CONCAT22(sStack_6,uStack_8);
            break;
          }
        }
        uVar4 = FUN_004c6fe0(CONCAT22(sStack_6,uStack_8),4);
        uStack_8 = (undefined2)uVar4;
        sStack_6 = (short)((uint)uVar4 >> 0x10);
      } while( true );
    }
  }
LAB_004a1866:
  *param_2 = local_4;
  return CONCAT31((int3)((uint)local_4 >> 8),1);
}


