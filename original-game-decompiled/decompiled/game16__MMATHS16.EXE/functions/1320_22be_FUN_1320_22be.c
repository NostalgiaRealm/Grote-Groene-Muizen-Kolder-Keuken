
/* ==== FUN_1320_22be @ 1320:22be ==== 
 * signature: undefined __stdcall16far FUN_1320_22be(void)
 * body: 1320:22be-1320:240c;1320:240e-1320:249a;1320:249c-1320:2548;1320:254a-1320:25ff
 */

undefined2 __stdcall16far FUN_1320_22be(int *param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined1 local_238 [256];
  char local_138;
  byte local_137;
  undefined1 local_38;
  undefined1 local_37 [27];
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  int local_10;
  uint local_e [2];
  undefined2 local_a;
  int local_8;
  undefined4 local_6;
  
  local_1c = GETMENUCHECKMARKDIMENSIONS();
  piVar7 = (int *)param_1;
  local_a = (undefined2)((ulong)param_1 >> 0x10);
  if (param_3 == 0x2b) {
    local_18 = (undefined4 *)FUN_1320_06b8(piVar7[0xb]);
    *(int *)0x530 = piVar7[2];
    local_6 = (code *)FUN_1320_0000((int)*local_18,(int)((ulong)*local_18 >> 0x10));
    if (*piVar7 == 1) {
      iVar5 = (piVar7[2] & 0xffU) + 1;
      if (local_6 == (code *)0x0) {
        FUN_1320_13c4(local_e,unaff_SS,iVar5,(undefined4 *)local_18,(int)((ulong)local_18 >> 0x10));
      }
      if ((*(byte *)(piVar7 + 3) & 1) == 0) {
        if ((((*(byte *)(piVar7 + 3) & 2) != 0) && (local_6 == (code *)0x0)) &&
           ((local_e[0] & 0x7f) != 0)) {
          FUN_1320_200a(piVar7[4],local_1c,piVar7 + 7,local_a,piVar7[6],local_e[0],iVar5,
                        (undefined4 *)local_18,(int)((ulong)local_18 >> 0x10));
        }
      }
      else {
        FUN_1080_0e68(0x524,unaff_SS,piVar7 + 7,local_a);
        uVar1 = FUN_1368_0a2a(0x524,unaff_SS,piVar7[6],0,1);
        *(undefined2 *)0x534 = uVar1;
        if (local_6 == (code *)0x0) {
          if ((local_e[0] & 0x7f) != 0) {
            FUN_1320_200a(piVar7[4],local_1c,piVar7 + 7,local_a,piVar7[6],local_e[0],iVar5,
                          (undefined4 *)local_18,(int)((ulong)local_18 >> 0x10));
          }
        }
        else {
          (*(code *)local_6)(0x1368,0x532);
        }
        FUN_1368_0a2a(0x524,unaff_SS,piVar7[6],*(undefined2 *)0x534,0);
      }
    }
  }
  else if (param_3 == 0x2c) {
    local_18 = (undefined4 *)FUN_1320_06b8(piVar7[5]);
    *(int *)0x530 = piVar7[2];
    local_6 = (code *)FUN_1320_0000((int)*local_18,(int)((ulong)*local_18 >> 0x10));
    if (*piVar7 == 1) {
      local_8 = *(byte *)(piVar7 + 2) + 1;
      if (local_6 == (code *)0x0) {
        FUN_1320_13c4(local_e,unaff_SS,local_8,(undefined4 *)local_18,(int)((ulong)local_18 >> 0x10)
                     );
        if ((local_e[0] & 0x7f) != 0) {
          uVar1 = GETWINDOWDC((uint *)&UINT_1610_1740,*(undefined2 *)&DAT_1610_2d14);
          puVar8 = (uint *)&UINT_1610_1740;
          uVar2 = SELECTOBJECT((uint *)&UINT_1610_1740,*(undefined2 *)&DAT_1610_0034);
          local_6 = (code *)CONCAT22(local_6._2_2_,uVar2);
          FUN_1320_13fc(&local_10,unaff_SS,local_8,(undefined4 *)local_18,
                        (int)((ulong)local_18 >> 0x10));
          FUN_1320_139c(&local_138,unaff_SS,local_8,(undefined4 *)local_18,
                        (int)((ulong)local_18 >> 0x10));
          if ((local_138 == '\x01') && ((*(byte *)(local_137 + 0x1529) & 8) != 0)) {
            local_14 = 0x100000;
          }
          else {
            FUN_11c8_046c();
            puVar10 = local_238;
            uVar2 = unaff_SS;
            uVar4 = unaff_SS;
            uVar3 = LSTRLEN();
            puVar8 = (uint *)0x1358;
            FUN_1358_0650(&local_14,unaff_SS,uVar3,uVar4,puVar10,uVar2);
          }
          if ((local_10 == 0x1e) || (local_10 == 0x1d)) {
            iVar5 = 0x10;
          }
          else {
            iVar5 = 0x20;
          }
          iVar6 = iVar5;
          if (iVar5 < local_14._2_2_) {
            iVar6 = local_14._2_2_;
          }
          piVar7[4] = iVar6 + 2;
          piVar7[3] = iVar5 + (int)local_1c + 6;
          if (0 < (int)local_14) {
            piVar7[3] = piVar7[3] + (int)local_14 + 6;
          }
          if (((local_10 != 0) && (local_10 != 0x1d)) && (local_10 != 0x1e)) {
            FUN_1320_1470();
            local_38 = 0;
            FUN_1320_030a(((ulong)local_6 & 0x80000000) != 0,
                          CONCAT11((char)((uint)&local_38 >> 8),(undefined1)local_10),&local_38,
                          unaff_SS);
            uVar9 = CONCAT22(local_37,unaff_SS);
            uVar2 = unaff_SS;
            uVar4 = LSTRLEN(puVar8,local_37);
            FUN_1358_0650(&local_14,unaff_SS,uVar4,uVar9,uVar2);
            piVar7[3] = piVar7[3] + (int)local_14 + 0xc;
          }
          SELECTOBJECT();
          RELEASEDC((uint *)&UINT_1610_1740,uVar1);
        }
      }
      else {
        (*(code *)local_6)((uint *)&UINT_1610_1740,0x532);
        piVar7[4] = *(int *)((int)*local_18 + 4);
        piVar7[3] = *(int *)((int)*local_18 + 2) - (int)local_1c;
      }
    }
  }
  return 1;
}


