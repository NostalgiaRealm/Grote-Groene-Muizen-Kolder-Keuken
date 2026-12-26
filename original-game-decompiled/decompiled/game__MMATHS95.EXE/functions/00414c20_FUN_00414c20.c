
/* ==== FUN_00414c20 @ 00414c20 ==== 
 * signature: undefined __stdcall FUN_00414c20(undefined2 param_1, int param_2)
 * body: 00414c20-004150d2
 */

void FUN_00414c20(undefined2 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  uint local_4;
  
  uVar6 = DAT_0050ef38;
  if (param_2 != 0) {
    uVar6 = DAT_0050eef8;
  }
  if (8 < uVar6) {
    if (uVar6 == 0x10) {
      local_4 = (*(ushort *)(DAT_005193e0 + 0xf8) >> 1 & 0xfffffc1f |
                (uint)(*(ushort *)(DAT_005193e0 + 0xfa) >> 6)) & 0xffffffe0 |
                (uint)(*(ushort *)(DAT_005193e0 + 0xfc) >> 0xb);
      uVar5 = (*(ushort *)(DAT_005193e0 + 0xf2) >> 1 & 0xfffffc1f |
              (uint)(*(ushort *)(DAT_005193e0 + 0xf4) >> 6)) & 0xffffffe0 |
              (uint)(*(ushort *)(DAT_005193e0 + 0xf6) >> 0xb);
    }
    else if ((uVar6 == 0x18) || (uVar5 = local_4, uVar6 == 0x20)) {
      local_4 = (*(ushort *)(DAT_005193e0 + 0xf8) & 0xff00) << 8 |
                *(ushort *)(DAT_005193e0 + 0xfa) & 0xff00 |
                (uint)(*(ushort *)(DAT_005193e0 + 0xfc) >> 8);
      uVar5 = (*(ushort *)(DAT_005193e0 + 0xf2) & 0xff00) << 8 |
              (uint)(*(ushort *)(DAT_005193e0 + 0xf6) >> 8) |
              *(ushort *)(DAT_005193e0 + 0xf4) & 0xff00;
    }
    switch(param_1) {
    case 0:
    case 8:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x25:
    case 0x26:
    case 0x27:
      DAT_005137f0 = uVar5;
      DAT_005137c0 = local_4;
      return;
    case 1:
    case 9:
    case 0x24:
      DAT_005137f0 = uVar5;
      return;
    case 2:
    case 10:
      FUN_004902c0();
      DAT_00513854 = 0;
      return;
    case 3:
    case 0xb:
      DAT_005137f0 = local_4;
      return;
    case 4:
    case 0xc:
      DAT_005137f0 = local_4;
      DAT_005137c0 = uVar5;
      return;
    case 5:
    case 0xd:
      DAT_005137c0 = uVar5;
      return;
    case 6:
    case 0xe:
      FUN_004902c0();
      DAT_00513854 = 0;
      return;
    case 7:
    case 0xf:
      DAT_005137c0 = local_4;
      return;
    default:
      FUN_004902c0();
      DAT_00513854 = 0;
      return;
    }
  }
  uVar4 = 0x100;
  if (uVar6 != 8) {
    uVar4 = (-(ushort)(uVar6 == 4) & 0xc) + 4;
  }
  DAT_005137ac = FUN_00413cf0((uint)uVar4 * 2);
  if (DAT_005137ac != 0) {
    DAT_005137d8 = DAT_005137ac + (uint)uVar4;
    bVar1 = DAT_005137bc
            [(ushort)((*(ushort *)(DAT_005193e0 + 0xf4) & 0xf83f) >> 5 |
                      *(ushort *)(DAT_005193e0 + 0xf2) & 0xf801 |
                     *(ushort *)(DAT_005193e0 + 0xf6) >> 10) >> 1];
    bVar2 = DAT_005137bc
            [(ushort)((*(ushort *)(DAT_005193e0 + 0xfa) & 0xf83f) >> 5 |
                      *(ushort *)(DAT_005193e0 + 0xf8) & 0xf801 |
                     *(ushort *)(DAT_005193e0 + 0xfc) >> 10) >> 1];
    if (param_2 == 0) {
      bVar3 = *DAT_005137bc;
      local_4 = (uint)DAT_005137bc[0x7fff];
    }
    else {
      local_4 = 0;
      switch(uVar6) {
      case 1:
        bVar3 = 1;
        break;
      case 2:
        bVar3 = 3;
        break;
      default:
        bVar3 = 0;
        break;
      case 4:
        bVar3 = 0xf;
        break;
      case 8:
        bVar3 = 0xff;
      }
    }
    switch(param_1) {
    case 0:
    case 8:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x25:
    case 0x26:
    case 0x27:
      *(undefined1 *)(DAT_005137d8 + (uint)bVar3) = 1;
      *(byte *)(DAT_005137ac + (uint)bVar3) = bVar1;
      *(undefined1 *)(DAT_005137d8 + local_4) = 1;
      *(byte *)(DAT_005137ac + local_4) = bVar2;
      return;
    case 1:
    case 9:
    case 0x24:
      *(undefined1 *)(DAT_005137d8 + (uint)bVar3) = 1;
      *(byte *)(DAT_005137ac + (uint)bVar3) = bVar1;
      return;
    case 2:
    case 10:
      FUN_004902c0();
      DAT_00513854 = 0;
      return;
    case 3:
    case 0xb:
      *(undefined1 *)(DAT_005137d8 + (uint)bVar3) = 1;
      *(byte *)(DAT_005137ac + (uint)bVar3) = bVar2;
      return;
    case 4:
    case 0xc:
      *(undefined1 *)(DAT_005137d8 + (uint)bVar3) = 1;
      *(byte *)(DAT_005137ac + (uint)bVar3) = bVar2;
      *(undefined1 *)(DAT_005137d8 + local_4) = 1;
      *(byte *)(DAT_005137ac + local_4) = bVar1;
      return;
    case 5:
    case 0xd:
      *(undefined1 *)(DAT_005137d8 + local_4) = 1;
      *(byte *)(DAT_005137ac + local_4) = bVar1;
      return;
    case 6:
    case 0xe:
      FUN_004902c0();
      DAT_00513854 = 0;
      return;
    case 7:
    case 0xf:
      *(undefined1 *)(DAT_005137d8 + local_4) = 1;
      *(byte *)(DAT_005137ac + local_4) = bVar2;
      return;
    default:
      FUN_004902c0();
      DAT_00513854 = 0;
      return;
    }
  }
  DAT_005137d8 = 0;
  DAT_00513854 = 0;
  return;
}


