
/* ==== FUN_004c3ba0 @ 004c3ba0 ==== 
 * signature: bool __stdcall FUN_004c3ba0(undefined4 param_1, short param_2, int * param_3, uint param_4, int * param_5, undefined4 * param_6)
 * body: 004c3ba0-004c4179
 */

bool FUN_004c3ba0(undefined4 param_1,short param_2,int *param_3,uint param_4,int *param_5,
                 undefined4 *param_6)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  short *psVar9;
  char cVar10;
  undefined4 *puVar11;
  short local_11c;
  undefined4 local_11a;
  undefined4 local_116;
  short *local_108 [66];
  
  puVar11 = (undefined4 *)0x0;
  DAT_005125be = 0;
  uVar6 = FUN_00426980(param_1);
  uVar2 = (uint)(param_6 != (undefined4 *)0x0);
  puVar1 = (uint *)(*DAT_0051a670 + -0x146 +
                   *(short *)(*(int *)*DAT_005125f0 + 8 + param_2 * 0x18) * 0x166);
  DAT_00512560 = 0xf;
  cVar10 = '\x01' - ((param_4 & 0x100000) == 0);
  uVar7 = FUN_004294b0(param_3);
  if (((char)uVar7 == '\0') || ((short)param_3[2] != 0)) {
    uVar7 = FUN_0042dd10(param_3,param_5);
    bVar3 = true;
    if ((char)uVar7 == '\0') goto LAB_004c3c5e;
  }
  else {
LAB_004c3c5e:
    bVar3 = false;
  }
  if (uVar2 == 0) {
    if ((bVar3) && (*puVar1 != 0)) {
      uVar7 = FUN_004c33b0(*puVar1);
      cVar4 = (char)uVar7;
      goto joined_r0x004c3c96;
    }
  }
  else {
    uVar7 = FUN_004c33b0((int)param_6);
    cVar4 = (char)uVar7;
joined_r0x004c3c96:
    if (cVar4 == '\0') goto LAB_004c3f62;
  }
  FUN_004a8690(0x7fffffff);
  FUN_004c31e0(&local_11c,param_2,0);
  FUN_004c4960(*(int **)((int)puVar1 + 10),local_11a,local_116);
  if ((uVar2 == 0) || (puVar11 = param_6, *puVar1 == 0)) {
    if (*puVar1 != 0) {
      if (bVar3) {
        local_108[0] = (short *)0x1;
        DAT_00512560 = 0x5f;
        FUN_004c16a0((undefined4 *)*puVar1,&local_11c);
        if (DAT_005125be == 0) {
          DAT_00512560 = 0x69;
          FUN_004c2f30((undefined4 *)*puVar1,&local_11c,cVar10,'\0',1,'\0');
          if (DAT_005125be == 0) {
            DAT_00512560 = 0x73;
            if ((short)puVar1[2] < 0x4c1) {
              FUN_004c1ee0(*puVar1,(int)&local_11c,'\0');
            }
            else {
              FUN_004c1cb0('\x01',*puVar1,(int)&local_11c);
            }
            if (DAT_005125be == 0) {
              DAT_00512560 = 0x7d;
              DAT_005125be = FUN_004c0ef0((undefined4 *)*puVar1);
            }
          }
        }
        goto LAB_004c3f62;
      }
      DAT_00512560 = 0x87;
      local_108[0] = FUN_004345a0(param_5);
      puVar11 = FUN_0042f350(0x4d433935,0);
      uVar5 = FUN_0042bce0(*puVar1);
      DAT_005125be = FUN_004960b0((int)puVar11,local_108[0],uVar5);
      if (DAT_005125be != 0) goto LAB_004c3f62;
      goto LAB_004c3e6c;
    }
    local_108[0] = (short *)0x0;
    psVar9 = FUN_004345a0(param_5);
    FUN_004978b0(psVar9);
    FUN_00434500(psVar9);
    puVar11 = FUN_004c0e50(param_5,&DAT_005125be);
    if ((DAT_005125be != 0) || (puVar11 == (undefined4 *)0x0)) goto LAB_004c3f62;
    uVar7 = FUN_004c32d0(puVar1,puVar11,&local_11c,cVar10,'\0',0,0);
    DAT_005125be = (short)uVar7;
    if (DAT_005125be != 0) goto LAB_004c3f62;
  }
  else {
LAB_004c3e6c:
    local_108[0] = (short *)0x2;
    FUN_004c16a0((undefined4 *)*puVar1,&local_11c);
    DAT_00512560 = 0x91;
    DAT_005125be = FUN_00496680((int *)*puVar1,(int)puVar11);
    if (DAT_005125be != 0) goto LAB_004c3f62;
    uVar7 = FUN_00412a30((undefined4 *)*puVar1);
    FUN_0042bcf0(puVar11,uVar7);
    DAT_00512560 = 0x9b;
    FUN_004c2f30(puVar11,&local_11c,cVar10,'\0',2,'\0');
    if (DAT_005125be != 0) goto LAB_004c3f62;
    if ((short)puVar1[2] < 0x4c1) {
      DAT_00512560 = 0xa5;
      FUN_004c1ee0(puVar11,(int)&local_11c,'\0');
    }
    else {
      DAT_00512560 = 0xaf;
      FUN_004c1ac0((undefined4 *)*puVar1,puVar11,(int)&local_11c,'\0',uVar2);
    }
    if (DAT_005125be != 0) goto LAB_004c3f62;
    DAT_00512560 = 0xc3;
    DAT_005125be = FUN_004c0ef0(puVar11);
    if ((DAT_005125be != 0) || (uVar2 != 0)) goto LAB_004c3f62;
    FUN_0042bb80(*puVar1);
    FUN_0042b900(*puVar1);
  }
  *puVar1 = (uint)puVar11;
  puVar11 = (undefined4 *)0x0;
LAB_004c3f62:
  puVar8 = (undefined4 *)*puVar1;
  if ((undefined4 *)*puVar1 == (undefined4 *)0x0) {
    puVar8 = puVar11;
  }
  FUN_004e88b0(DAT_00512618,puVar1[1],puVar8,(int)local_108[0],DAT_005125be);
  if (DAT_005125be == 0) {
    FUN_004c1be0((int)&local_11c);
    FUN_00410cf0((undefined4 *)
                 (*(short *)(*(int *)*DAT_005125f0 + 8 + local_11c * 0x18) * 0x166 + *DAT_0051a670 +
                 -0x22));
    FUN_00410cf0((undefined4 *)
                 (*(short *)(*(int *)*DAT_005125f0 + 8 + local_11c * 0x18) * 0x166 + *DAT_0051a670 +
                 -0x1e));
    FUN_0042ff30(param_5,(byte *)local_108);
    puVar11 = FUN_0042fd00((byte *)local_108);
    *(undefined4 **)
     (*DAT_0051a670 + -0x22 + *(short *)(*(int *)*DAT_005125f0 + 8 + local_11c * 0x18) * 0x166) =
         puVar11;
    puVar11 = FUN_0042fd00((byte *)local_108);
    *(undefined4 **)
     (*DAT_0051a670 + -0x1e + *(short *)(*(int *)*DAT_005125f0 + 8 + local_11c * 0x18) * 0x166) =
         puVar11;
    *(undefined2 *)
     (*DAT_0051a670 + 0x10 + *(short *)(*(int *)*DAT_005125f0 + 8 + local_11c * 0x18) * 0x166) = 2;
    *(undefined2 *)
     (*DAT_0051a670 + -0x13e + *(short *)(*(int *)*DAT_005125f0 + 8 + local_11c * 0x18) * 0x166) =
         0x4c1;
  }
  else {
    puVar8 = (undefined4 *)*puVar1;
    if ((undefined4 *)*puVar1 == (undefined4 *)0x0) {
      puVar8 = puVar11;
    }
    FUN_004c1860(puVar8,(int)&local_11c);
    if ((puVar11 != (undefined4 *)0x0) && (uVar2 == 0)) {
      psVar9 = (short *)FUN_0042bd00((int)puVar11);
      if (bVar3) {
        FUN_004977c0(psVar9,0);
      }
      else {
        FUN_004978b0(psVar9);
      }
      FUN_0042bb80((int)puVar11);
      FUN_0042b900((uint)puVar11);
    }
  }
  DAT_00511fe4 = DAT_005125be;
  DAT_005125be = 0;
  FUN_00426980(uVar6);
  return DAT_00511fe4 == 0;
}


