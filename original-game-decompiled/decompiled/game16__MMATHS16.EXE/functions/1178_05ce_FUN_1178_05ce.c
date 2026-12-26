
/* ==== FUN_1178_05ce @ 1178:05ce ==== 
 * signature: undefined __stdcall16far FUN_1178_05ce(void)
 * body: 1178:05ce-1178:0626;1178:0628-1178:06bc
 */

void __stdcall16far FUN_1178_05ce(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  puVar2 = param_1;
  uVar3 = DAT_1608_912a - DAT_1610_26da;
  param_1 = (undefined1 *)
            CONCAT22(param_1._2_2_ +
                     (((int)DAT_1610_26da >> 0xf) +
                     (uint)CARRY2((uint)(undefined1 *)param_1,DAT_1610_26da)) * 0x1000,
                     (undefined1 *)param_1 + DAT_1610_26da);
  if (DAT_1608_912a != 1) {
    iVar4 = (DAT_1610_2d54 - DAT_1608_912a) - uVar3;
    uVar6 = DAT_1610_2d54;
    if (0 < iVar4) {
      uVar6 = DAT_1610_2d54 - iVar4;
    }
    while( true ) {
      uVar7 = (uint)param_2;
      iVar8 = (int)((ulong)param_2 >> 0x10);
      if (uVar6 == 0) break;
      uVar5 = uVar3;
      if (uVar6 < uVar3) {
        uVar5 = uVar6;
      }
      FUN_1008_0204(uVar7,iVar8,(undefined1 *)param_1,(int)((ulong)param_1 >> 0x10),uVar5);
      param_2 = CONCAT22(iVar8 + (uint)CARRY2(uVar7,uVar5) * 0x1000,uVar7 + uVar5);
      uVar3 = *(uint *)0x912a;
      uVar6 = uVar6 - uVar5;
      param_1 = puVar2;
    }
    if (0 < iVar4) {
      iVar1 = *(int *)0x912a;
      FUN_1008_0204(uVar7,iVar8,-iVar1 + uVar7,
                    ((uint)CARRY2(-iVar1,uVar7) - ((iVar1 >> 0xf) + (uint)(iVar1 != 0))) * 0x1000 +
                    iVar8,iVar4);
    }
    return;
  }
  FUN_1008_0358((int)param_2,(int)((ulong)param_2 >> 0x10),*param_1,DAT_1610_2d54);
  return;
}


