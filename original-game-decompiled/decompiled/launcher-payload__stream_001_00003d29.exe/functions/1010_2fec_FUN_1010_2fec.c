
/* ==== FUN_1010_2fec @ 1010:2fec ==== 
 * signature: undefined __cdecl16far FUN_1010_2fec(void)
 * body: 1010:2fec-1010:317e
 */

void __cdecl16far FUN_1010_2fec(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  int *piVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined4 local_124;
  undefined1 local_120 [256];
  undefined1 local_20 [2];
  int local_1e;
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_a = 0;
  if (-1 < *(int *)(param_1 + 4)) {
    uVar4 = unaff_CS;
    if (param_3 != 0) {
      uVar4 = 0x1088;
      local_6 = SENDMESSAGE(unaff_CS,0,0,*(undefined2 *)(param_1 + 4),0x410);
    }
    uVar12 = *(undefined2 *)(param_1 + 10);
    uVar5 = 0x1088;
    SENDMESSAGE(uVar4,local_120,unaff_SS,*(undefined2 *)(param_1 + 4),
                (-(uint)(param_3 == 0) & 2) + 0x408);
    if ((*(byte *)(param_1 + 6) & 3) != 0) {
      uVar6 = local_6;
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        uVar6 = GETSYSCOLOR(0x1088,0xe,*(undefined2 *)(param_1 + 0xc),uVar12);
        local_e = SETTEXTCOLOR(0x1088,uVar6);
        uVar6 = GETSYSCOLOR(0x1088,0xd,*(undefined2 *)(param_1 + 0xc));
        local_12 = SETBKCOLOR(0x1088,uVar6);
        uVar6 = local_6;
      }
      local_6._2_2_ = (int)((ulong)uVar6 >> 0x10);
      if (param_3 == 0) {
        iVar3 = (*(int *)(param_1 + 0x16) + 1) * 4;
        uVar4 = *(undefined2 *)(*(int *)(param_1 + 0x18) * 2 + 0xa72);
      }
      else {
        uVar4 = *(undefined2 *)(local_6._2_2_ * 2 + 0x50a);
        iVar3 = local_a;
      }
      local_8 = uVar4;
      local_6 = uVar6;
      GETOBJECT(0x1088,local_20,unaff_SS,0xe);
      uVar12 = *(undefined2 *)(param_1 + 0xc);
      iVar1 = *(int *)(param_1 + 0xe) + local_1e + iVar3 + 4;
      uVar5 = *(undefined2 *)(param_1 + 0x10);
      uVar11 = 6;
      piVar9 = (int *)(param_1 + 0xe);
      puVar7 = local_120;
      local_124 = (int *)CONCAT22(param_2,piVar9);
      uVar8 = unaff_SS;
      uVar10 = param_2;
      uVar2 = LSTRLEN(0x1088,puVar7);
      EXTTEXTOUT(0x1088,0,0,uVar2,unaff_SS,puVar7,uVar8,piVar9,uVar10,uVar11,uVar5);
      uVar5 = 0x1010;
      FUN_1010_3180(*(undefined2 *)(param_1 + 0xc),iVar3 + *local_124,
                    *(undefined2 *)(param_1 + 0x10),local_8,0,0xff,iVar1,uVar12,uVar4);
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        SETTEXTCOLOR(0x1010,local_e);
        uVar5 = 0x1088;
        SETBKCOLOR(0x1088,local_12);
      }
    }
    if (((*(byte *)(param_1 + 6) & 4) != 0) || ((*(byte *)(param_1 + 8) & 0x10) != 0)) {
      DRAWFOCUSRECT(uVar5,param_1 + 0xe,param_2);
    }
  }
  return;
}


