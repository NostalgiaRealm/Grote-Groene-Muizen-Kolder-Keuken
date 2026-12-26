
/* ==== FUN_1288_0840 @ 1288:0840 ==== 
 * signature: undefined __stdcall16far FUN_1288_0840(void)
 * body: 1288:0840-1288:08a6;1288:08a8-1288:08da;1288:08dc-1288:0906;1288:0908-1288:09ef
 */

void __stdcall16far FUN_1288_0840(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  if (*(int *)((int)param_1 + 0x12) != 0) {
    if (*(int *)((int)param_1 + 0x22) < *(int *)((int)param_1 + 0x26)) {
      uVar10 = 8;
      iVar1 = CREATEBITMAP();
      if (iVar1 != 0) {
        iVar2 = CREATECOMPATIBLEDC((uint *)&UINT_1610_1740,0,uVar10);
        if (iVar2 != 0) {
          uVar10 = *(undefined2 *)((int)param_1 + 2);
          SETBKCOLOR((uint *)&UINT_1610_1740,0xffff,0xff);
          uVar4 = *(undefined2 *)((int)param_1 + 2);
          SETTEXTCOLOR();
          iVar3 = CREATEPATTERNBRUSH((uint *)&UINT_1610_1740,iVar1,uVar4,uVar10);
          if (iVar3 != 0) {
            uVar10 = *(undefined2 *)((int)param_1 + 2);
            puVar8 = (uint *)&UINT_1610_1740;
            uVar4 = SELECTOBJECT((uint *)&UINT_1610_1740,iVar3);
            iVar7 = *(int *)((int)param_1 + 0x1c);
            for (iVar6 = *(int *)((int)param_1 + 0x2e); 0 < iVar6; iVar6 = iVar6 - iVar5) {
              iVar5 = iVar6;
              if (8 < iVar6) {
                iVar5 = 8;
              }
              puVar8 = (uint *)0x1170;
              FUN_1170_023c(0xac0744,iVar7,*(undefined2 *)((int)param_1 + 0x1a),iVar5,
                            *(undefined2 *)((int)param_1 + 0x2c),iVar7,
                            *(undefined2 *)((int)param_1 + 0x1a),param_1);
              iVar7 = iVar7 + iVar5;
            }
            uVar9 = *(undefined2 *)((int)param_1 + 2);
            SELECTOBJECT(puVar8,uVar4);
            DELETEOBJECT((uint *)&UINT_1610_1740,iVar3,uVar9,uVar10);
          }
          DELETEDC((uint *)&UINT_1610_1740,iVar2);
          DELETEOBJECT((uint *)&UINT_1610_1740,iVar1);
          *(int *)((int)param_1 + 0x22) =
               *(int *)((int)param_1 + 0x22) + *(int *)((int)param_1 + 0x24);
          return;
        }
        DELETEOBJECT((uint *)&UINT_1610_1740,iVar1);
      }
    }
    *(undefined2 *)((int)param_1 + 0x10) = 0;
    return;
  }
  *(undefined2 *)((int)param_1 + 0x12) = 1;
  *(undefined4 *)((int)param_1 + 0x22) = 0x10000;
  *(undefined2 *)((int)param_1 + 0x26) = 7;
  FUN_1200_0aa6((int)param_1,param_1._2_2_);
  if (*(char *)((int)param_1 + 0xb) == '\0') {
    *(undefined4 *)((int)param_1 + 0x22) = 0x80003;
    *(ulong *)((int)param_1 + 0x16) = *(ulong *)((int)param_1 + 0x16) >> 1;
    *(undefined2 *)((int)param_1 + 0x54) = 2;
    return;
  }
  *(ulong *)((int)param_1 + 0x16) = *(ulong *)((int)param_1 + 0x16) >> 3;
  *(undefined2 *)((int)param_1 + 0x54) = 8;
  return;
}


