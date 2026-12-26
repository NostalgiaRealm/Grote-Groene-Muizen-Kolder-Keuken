
/* ==== FUN_004a27b0 @ 004a27b0 ==== 
 * signature: undefined __stdcall FUN_004a27b0(short param_1, undefined4 param_2, char param_3)
 * body: 004a27b0-004a2991
 */

void FUN_004a27b0(short param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  short sStack_e;
  short sStack_a;
  short sStack_6;
  short sStack_2;
  
  cVar1 = FUN_004ca990(param_1,param_2,1,0,1);
  if (cVar1 != '\0') {
    FUN_0042d2d0((int)DAT_005125f0);
  }
  if (DAT_005125be == 0) {
    if (param_3 == '\0') {
      FUN_004a26e0(param_1,param_2);
    }
    if (DAT_005125be == 0) {
      uVar5 = FUN_004c6f10();
      sStack_e = (short)(uVar5 >> 0x10);
      while (sStack_e != 0) {
        iVar6 = FUN_0040ba70(uVar5,1);
        if (iVar6 == 0) {
          bVar2 = FUN_00407b20(uVar5,0xf);
          if ((CONCAT31(extraout_var,bVar2) != 0) ||
             ((bVar2 = FUN_00407b20(uVar5,0xe), CONCAT31(extraout_var_00,bVar2) != 0 &&
              (bVar3 = FUN_00428ee0(uVar5), bVar3 == 0)))) {
            FUN_004b6d20(uVar5);
          }
        }
        else if (param_3 == '\0') {
          uVar7 = FUN_0041ba40(DAT_005125f0,uVar5);
          sStack_a = (short)(uVar7 >> 0x10);
          if ((((sStack_a != 0) && ((sVar4 = (short)uVar7, sVar4 != -1 || (0 < sStack_a)))) &&
              ((uVar8 = FUN_004ca960(param_1,param_2,uVar7), sVar4 != (short)uVar8 ||
               (sStack_2 = (short)((uint)uVar8 >> 0x10), sStack_a != sStack_2)))) &&
             ((uVar8 = FUN_004ca960(param_1,param_2,uVar7), sVar4 != (short)uVar8 ||
              (sStack_6 = (short)((uint)uVar8 >> 0x10), sStack_a != sStack_6)))) {
            FUN_004a3000(DAT_005125f0,uVar5,uVar8);
            FUN_004421c0(uVar5,8);
          }
        }
        uVar5 = FUN_004c6f70(uVar5);
        sStack_e = (short)(uVar5 >> 0x10);
      }
      FUN_004c9090(param_1,param_2);
      if (((*(short *)((int)DAT_005125f0 + 0x56) != -1) || (0 < *(short *)(DAT_005125f0 + 0x16))) &&
         (*(short *)(DAT_005125f0 + 0x16) != 0)) {
        uVar8 = FUN_004ca960(param_1,param_2,*(uint *)((int)DAT_005125f0 + 0x56));
        if ((*(short *)((int)DAT_005125f0 + 0x56) != (short)uVar8) ||
           (sStack_2 = (short)((uint)uVar8 >> 0x10), *(short *)(DAT_005125f0 + 0x16) != sStack_2)) {
          *(undefined4 *)((int)DAT_005125f0 + 0x56) = uVar8;
          FUN_0042d2d0((int)DAT_005125f0);
        }
      }
    }
  }
  return;
}


