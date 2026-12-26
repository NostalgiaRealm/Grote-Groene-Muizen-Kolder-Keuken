
/* ==== FUN_00488010 @ 00488010 ==== 
 * signature: int __stdcall FUN_00488010(int param_1, uint * param_2, undefined4 param_3, undefined4 param_4, ushort param_5)
 * body: 00488010-004883c2
 */

int FUN_00488010(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4,ushort param_5)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  HBITMAP pHVar4;
  HGDIOBJ pvVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ushort local_42;
  ushort uStack_40;
  ushort local_3e;
  ushort uStack_3c;
  short sStack_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  ushort *local_34;
  int local_30;
  HGDIOBJ local_2c;
  HGLOBAL local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18 [4];
  undefined2 local_8;
  undefined2 local_6;
  
  iVar7 = 0;
  local_30 = 0;
  bVar2 = false;
  local_28 = (HGLOBAL)0x0;
  local_2c = (HGDIOBJ)0x0;
  local_34 = (ushort *)0x0;
  uStack_38 = 0;
  uStack_36 = 0;
  iVar8 = local_18[0];
  if ((((param_1 == 0) || (iVar8 = local_18[0], param_2 == (uint *)0x0)) ||
      (iVar8 = local_18[0], -1 < *(short *)(param_1 + 4))) ||
     ((local_20 = (uint)((short)param_2[1] < 0), iVar8 = param_1, -1 < *(short *)(param_1 + 4) ||
      (*(short *)(param_1 + 0xe) != -0x4000)))) goto LAB_00488311;
  if (((*(ushort *)(param_1 + 0x32) & 0x20) == 0) || (local_30 = 1, *(int *)(param_1 + 0x48) == 0))
  {
    local_30 = 0;
  }
  if (((*(ushort *)(param_1 + 0x32) & 0x400) == 0) && (*(HANDLE *)(param_1 + 0x3c) != (HANDLE)0x0))
  {
    bVar2 = true;
    iVar3 = GetObjectA(*(HANDLE *)(param_1 + 0x3c),0x18,local_18);
    if (iVar3 == 0) goto LAB_004880bd;
  }
  else {
LAB_004880bd:
    bVar2 = false;
  }
  if ((local_30 != 0) || (bVar2)) {
    if (bVar2) {
      local_2c = FUN_00480540(param_1);
    }
    if ((local_20 == 0) || ((param_5 & 0x100) != 0)) {
      param_5 = param_5 | 4;
      local_8 = 1;
      local_6 = 1;
    }
    else if ((param_5 & 0x200) == 0) {
      if ((param_5 & 0x400) != 0) {
        local_8 = 1;
        local_6 = 8;
        param_5 = param_5 | 4;
      }
    }
    else {
      local_8 = 1;
      local_6 = 4;
      param_5 = param_5 | 4;
    }
    if (bVar2) {
      iVar3 = FUN_00461290(*(HBITMAP *)(param_1 + 0x3c),(int)local_18,&local_28,
                           (undefined4 *)&uStack_38);
      if (iVar3 == 0) goto LAB_00488311;
    }
    else {
      FUN_00401dc0(param_1,(undefined4 *)&uStack_38,&local_24);
    }
    DAT_0050eee8 = *(int *)CONCAT22(uStack_36,uStack_38) + CONCAT22(uStack_36,uStack_38);
    iVar3 = FUN_00461350(CONCAT22(uStack_36,uStack_38),&local_3e,CONCAT22(uStack_36,uStack_38),
                         &sStack_3a,&local_3e,&uStack_3c,&local_42,&uStack_40,&local_1c);
    if (iVar3 != 0) {
      if ((local_30 != 0) && (local_1c != 0)) {
        local_1c = 0;
        uStack_40 = (ushort)(0xffff / (ulonglong)(longlong)(int)(uint)local_42);
      }
      local_34 = FUN_0040e030((uint)local_42 * (uint)uStack_40);
      iVar3 = DAT_0050eee8;
      if (local_34 != (ushort *)0x0) {
        if ((param_5 & 0x10) != 0) {
          if ((bVar2) && (uVar6 = 0, *(int *)(CONCAT22(uStack_36,uStack_38) + 0x20) != 0)) {
            do {
              *(short *)(iVar3 + uVar6 * 2) = (short)uVar6;
              uVar6 = (uint)(ushort)((short)uVar6 + 1);
            } while (uVar6 < *(uint *)(CONCAT22(uStack_36,uStack_38) + 0x20));
          }
          if ((*(byte *)(param_1 + 0x33) & 1) != 0) {
            param_5 = param_5 | 0x20;
          }
        }
        uVar1 = *(undefined4 *)(param_1 + 10);
        *(undefined4 *)((int)param_2 + 6) = *(undefined4 *)(param_1 + 6);
        *(undefined4 *)((int)param_2 + 10) = uVar1;
        if (local_20 == 0) {
          pHVar4 = (HBITMAP)0x0;
          if (bVar2) {
            pHVar4 = *(HBITMAP *)(param_1 + 0x3c);
          }
          iVar7 = FUN_004878f0(pHVar4,(undefined4 *)(-(uint)!bVar2 & local_24),
                               (LPBITMAPINFO)CONCAT22(uStack_36,uStack_38),(undefined4 *)local_34,
                               param_2,local_3e,uStack_3c,local_42,uStack_40,sStack_3a,(byte)param_5
                              );
        }
        else {
          pHVar4 = (HBITMAP)0x0;
          if (bVar2) {
            pHVar4 = *(HBITMAP *)(param_1 + 0x3c);
          }
          iVar7 = FUN_00487af0(pHVar4,(undefined4 *)(-(uint)!bVar2 & local_24),
                               (LPBITMAPINFO)CONCAT22(uStack_36,uStack_38),(undefined4 *)local_34,
                               param_2,local_3e,uStack_3c,local_42,uStack_40,sStack_3a,param_5);
          if ((iVar7 != 0) && (*(short *)((int)param_2 + 0xe) == -0x4000)) {
            *(byte *)((int)param_2 + 0x32) = *(byte *)((int)param_2 + 0x32) | 0x10;
          }
        }
      }
    }
  }
LAB_00488311:
  if (local_34 != (ushort *)0x0) {
    FUN_0040dd20((uint)local_34);
  }
  if (local_28 != (HGLOBAL)0x0) {
    FUN_00461320(local_28);
  }
  if ((iVar7 != 0) && ((param_5 & 0x41) != 0)) {
    if (bVar2) {
      if ((param_5 & 1) != 0) {
        DeleteObject(*(HGDIOBJ *)(iVar8 + 0x3c));
      }
      *(undefined4 *)(iVar8 + 0x3c) = 0;
    }
    else if (local_30 != 0) {
      FUN_00480a70((undefined4 *)(iVar8 + 0x34));
      if ((((param_5 & 1) != 0) &&
          (FUN_0040b0f0(*(uint **)(iVar8 + 0x48)), (*(byte *)(iVar8 + 0x33) & 4) != 0)) &&
         (*(HGDIOBJ *)(iVar8 + 0x3c) != (HGDIOBJ)0x0)) {
        DeleteObject(*(HGDIOBJ *)(iVar8 + 0x3c));
        *(undefined4 *)(iVar8 + 0x3c) = 0;
      }
      *(undefined4 *)(iVar8 + 0x48) = 0;
      *(undefined4 *)(iVar8 + 0x4c) = 0;
      *(ushort *)(iVar8 + 0x32) = *(ushort *)(iVar8 + 0x32) & 0xf8df;
    }
  }
  if (local_2c != (HGDIOBJ)0x0) {
    pvVar5 = FUN_004100e0(*(HDC *)(iVar8 + 0x38),local_2c);
    *(HGDIOBJ *)(iVar8 + 0x40) = pvVar5;
  }
  return iVar7;
}


