
/* ==== FUN_00430150 @ 00430150 ==== 
 * signature: undefined __stdcall FUN_00430150(undefined2 param_1, undefined4 * param_2, short param_3, int param_4, short param_5, short param_6)
 * body: 00430150-00430368
 */

void FUN_00430150(undefined2 param_1,undefined4 *param_2,short param_3,int param_4,short param_5,
                 short param_6)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int *piVar8;
  short sStack_42;
  char local_34 [4];
  uint local_30;
  int local_2c;
  undefined4 local_28 [10];
  
  uVar1 = FUN_00401000(param_1,param_6);
  FUN_0042fbf0(uVar1);
  if (DAT_005125be == 0) {
    puVar2 = FUN_00428d50(param_2,0x4341532a,param_4);
    DAT_005125be = FUN_004142f0((int)param_2);
    if ((DAT_005125be == 0) && (puVar2 != (uint *)0x0)) {
      FUN_00401360(puVar2);
      piVar8 = (int *)*puVar2;
      iVar3 = FUN_00410d10(puVar2);
      piVar4 = (int *)(iVar3 + (int)piVar8);
      FUN_004132f0(local_28,param_2,(int)param_3);
      sStack_42 = 0;
      do {
        if ((param_6 < param_5) || (piVar4 <= piVar8)) goto LAB_00430355;
        iVar3 = *piVar8;
        if (0 < iVar3) {
          uVar1 = FUN_00401000(param_1,param_5);
          uVar5 = FUN_0042f870(uVar1);
          if ((char)uVar5 == '\0') {
LAB_00430355:
            FUN_0040eb00(puVar2);
            return;
          }
          puVar6 = (undefined4 *)FUN_004010c0(uVar1);
          puVar6[1] = iVar3;
          DAT_005125be = FUN_00412e20((int)param_2,iVar3);
          if (DAT_005125be == 0) {
            DAT_005125be = FUN_00412e70((int)param_2,local_34);
            if (DAT_005125be == 0) {
              FUN_00421910(local_34);
              FUN_00421910((undefined1 *)&local_30);
              FUN_00421910((undefined1 *)&local_2c);
              if (0 < (int)local_30) {
                puVar7 = (uint *)FUN_00410fa0(local_30,1);
                if (puVar7 == (uint *)0x0) {
                  DAT_005125be = DAT_0051bc2c;
                }
                else {
                  FUN_00401360(puVar7);
                  DAT_005125be = FUN_00412e70((int)param_2,(char *)*puVar7);
                  FUN_00401390(puVar7);
                  FUN_0042f680(puVar7);
                  *puVar6 = puVar7;
                  FUN_0042f5c0(puVar7);
                }
              }
              *(char *)((int)puVar6 + 0xe) = local_34[0];
              if (0 < local_2c) {
                FUN_00407c40(uVar1,0,local_28,local_2c);
              }
              if (DAT_005125be != 0) goto LAB_00430330;
            }
            FUN_00412ff0((int)param_2);
            if (DAT_005125be == 0) goto LAB_0043033d;
          }
LAB_00430330:
          sStack_42 = sStack_42 + 1;
          if (10 < sStack_42) goto LAB_00430355;
        }
LAB_0043033d:
        param_5 = param_5 + 1;
        piVar8 = piVar8 + 1;
      } while( true );
    }
  }
  return;
}


