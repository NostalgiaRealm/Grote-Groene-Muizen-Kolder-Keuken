
/* ==== FUN_00421e40 @ 00421e40 ==== 
 * signature: undefined4 __stdcall FUN_00421e40(int * param_1, uint param_2, int * param_3, int param_4)
 * body: 00421e40-00421fa2
 */

undefined4 FUN_00421e40(int *param_1,uint param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  byte local_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  int local_4;
  
  local_4 = *param_1;
  uStack_8 = 0;
  uStack_6 = 0;
  iVar1 = FUN_00414050(param_3,param_2,*(int *)(local_4 + 4));
  if (iVar1 == -1) {
    DAT_005125be = 0x10;
  }
  else {
    uVar2 = FUN_00414170(param_3,iVar1);
    if (uVar2 != 0) {
      if (param_4 == 2) {
        puVar3 = (uint *)FUN_00410fa0(uVar2,1);
      }
      else {
        puVar3 = (uint *)FUN_00412cc0(uVar2);
      }
      uStack_8 = SUB42(puVar3,0);
      uStack_6 = (undefined2)((uint)puVar3 >> 0x10);
      if (puVar3 == (uint *)0x0) {
        DAT_005125be = DAT_0051bc2c;
      }
      else {
        if (param_4 == 2) {
          FUN_00401360(puVar3);
        }
        else {
          local_a = FUN_00408120((int)puVar3);
        }
        uVar4 = FUN_004140c0(param_3,iVar1);
        DAT_005125be = (short)uVar4;
        if (DAT_005125be == 0) {
          uVar4 = FUN_00413310(param_3,*(char **)CONCAT22(uStack_6,uStack_8),uVar2);
          DAT_005125be = (short)uVar4;
          FUN_00414140(param_3);
          if (DAT_005125be == 0) {
            FUN_0041f480(1,param_2,*(undefined4 *)(local_4 + 4),uVar2,
                         *(ushort **)CONCAT22(uStack_6,uStack_8));
          }
        }
        if (param_4 == 2) {
          FUN_00401390((uint *)CONCAT22(uStack_6,uStack_8));
        }
        else {
          FUN_00408150(CONCAT22(uStack_6,uStack_8),local_a);
        }
        if ((DAT_005125be != 0) && (CONCAT22(uStack_6,uStack_8) != 0)) {
          if (param_4 == 2) {
            FUN_00410cf0((undefined4 *)&uStack_8);
          }
          else {
            FUN_0041fb50((undefined4 *)&uStack_8);
          }
        }
      }
    }
  }
  return CONCAT22(uStack_6,uStack_8);
}


