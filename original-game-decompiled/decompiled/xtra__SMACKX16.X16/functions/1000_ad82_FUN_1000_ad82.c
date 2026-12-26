
/* ==== FUN_1000_ad82 @ 1000:ad82 ==== 
 * signature: undefined FUN_1000_ad82(void)
 * body: 1000:ad82-1000:ad83
 */

undefined4
FUN_1000_ad82(undefined2 param_1,int param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  long lVar5;
  uint uStack_c;
  undefined2 uStack_a;
  
  uStack_c = 0;
  uVar3 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_2 + 4);
  uStack_a = 0;
  puVar1 = (undefined2 *)*(undefined2 *)*(undefined2 *)(iVar2 + 8);
  lVar5 = (*(code *)*puVar1)();
  if (lVar5 != 0) goto LAB_1000_b32d;
  if (*(int *)(param_4 + 10) == 0) {
    uVar3 = 0x1000;
    switch(*(undefined2 *)(param_4 + 8)) {
    case 0:
      *(undefined1 *)((int)*(undefined4 *)(param_2 + 4) + 0x8c) = 0x1b;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x48) = 0;
      *(undefined2 *)(iVar2 + 0x4a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x76) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x3c) = 0;
      *(undefined2 *)(iVar2 + 0x3e) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x44) = 0;
      *(undefined2 *)(iVar2 + 0x46) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x40) = 0;
      *(undefined2 *)(iVar2 + 0x42) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x54) = 0;
      *(undefined2 *)(iVar2 + 0x56) = 0x8000;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x58) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x5a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x7e) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x7c) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 100) = 0;
      *(undefined2 *)(iVar2 + 0x66) = 0;
      *(undefined1 *)((int)*(undefined4 *)(param_2 + 4) + 0xee) = 0;
      break;
    case 1:
      *(undefined1 *)((int)*(undefined4 *)(param_2 + 4) + 0x8c) = 0x1b;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x48) = 0;
      *(undefined2 *)(iVar2 + 0x4a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x76) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x54) = 0;
      *(undefined2 *)(iVar2 + 0x56) = 0x8000;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x58) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x5a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x7c) = 0;
      *(undefined1 *)((int)*(undefined4 *)(param_2 + 4) + 0xee) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 100) = 0;
      *(undefined2 *)(iVar2 + 0x66) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x78) = 0;
      uStack_c = FUN_1000_9030();
      uStack_a = param_3;
      break;
    case 2:
      *(undefined1 *)((int)*(undefined4 *)(param_2 + 4) + 0x8c) = 0x1b;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x48) = 0;
      *(undefined2 *)(iVar2 + 0x4a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x76) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x44) = 0;
      *(undefined2 *)(iVar2 + 0x46) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x54) = 0;
      *(undefined2 *)(iVar2 + 0x56) = 0x8000;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x58) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x5a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x7c) = 0;
      *(undefined1 *)((int)*(undefined4 *)(param_2 + 4) + 0xee) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 100) = 2;
      *(undefined2 *)(iVar2 + 0x66) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x78) = 1;
      uStack_c = FUN_1000_9030();
      uStack_a = param_3;
      break;
    case 3:
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x78) = 0;
      uStack_c = FUN_1000_8350();
      uStack_a = param_3;
      break;
    case 4:
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x78) = 1;
      uStack_c = FUN_1000_8350();
      uStack_a = param_3;
      break;
    case 5:
      uStack_c = FUN_1000_6e00();
      uStack_a = param_3;
      break;
    case 6:
      uStack_c = FUN_1000_7000();
      uStack_a = param_3;
      break;
    case 7:
      uStack_c = FUN_1000_4700();
      uStack_a = param_3;
      break;
    case 8:
      uStack_c = FUN_1000_4880();
      uStack_a = param_3;
      break;
    case 9:
      uStack_c = FUN_1000_4600();
      uStack_a = param_3;
      break;
    case 10:
      uStack_c = FUN_1000_6ce0();
      uStack_a = param_3;
      break;
    case 0xb:
      uStack_c = FUN_1000_53a0();
      uStack_a = param_3;
      break;
    case 0xc:
      uStack_c = FUN_1000_41f0();
      uStack_a = param_3;
      break;
    case 0xd:
      uStack_c = FUN_1000_4f80();
      uStack_a = param_3;
      break;
    case 0xe:
      uStack_c = FUN_1000_4a8c();
      uStack_a = param_3;
      break;
    case 0xf:
      uStack_c = FUN_1000_4be0();
      uStack_a = param_3;
      break;
    case 0x10:
      uStack_c = FUN_1000_4e60();
      uStack_a = param_3;
      break;
    case 0x11:
      uStack_c = FUN_1000_4cf0();
      uStack_a = param_3;
      break;
    case 0x12:
      uStack_c = FUN_1000_5480();
      uStack_a = param_3;
      break;
    case 0x13:
      uStack_c = FUN_1000_5d30();
      uStack_a = param_3;
      break;
    case 0x14:
      uStack_c = FUN_1000_69b0();
      uStack_a = param_3;
      break;
    case 0x15:
      uStack_c = FUN_1000_6a40();
      uStack_a = param_3;
      break;
    case 0x16:
      uStack_c = FUN_1000_6ad0();
      uStack_a = param_3;
      break;
    case 0x17:
      uStack_c = FUN_1000_6b60();
      uStack_a = param_3;
      break;
    case 0x18:
      uStack_c = FUN_1000_6bf0();
      uStack_a = param_3;
      break;
    case 0x19:
      uStack_c = FUN_1000_9130();
      uStack_a = param_3;
      break;
    case 0x1a:
      uStack_c = FUN_1000_4118();
      uStack_a = param_3;
      break;
    case 0x1b:
      uStack_c = FUN_1000_68e0();
      uStack_a = param_3;
      break;
    case 0x1c:
      uStack_c = FUN_1000_6810();
      uStack_a = param_3;
      break;
    case 0x1d:
      uStack_c = FUN_1000_6720();
      uStack_a = param_3;
      break;
    case 0x1e:
      uStack_c = FUN_1000_6630();
      uStack_a = param_3;
      break;
    case 0x1f:
      uStack_c = FUN_1000_6290();
      uVar3 = 0x1000;
      uStack_a = param_3;
      break;
    case 0x20:
      uStack_c = 10;
      uStack_a = 0x8004;
      uVar3 = 0x1000;
      break;
    default:
      goto switchD_1000_ae08_default;
    }
  }
  else {
switchD_1000_ae08_default:
    uStack_c = 0xbc9;
    uStack_a = 0x8004;
    uVar3 = unaff_CS;
  }
  (*(code *)*(undefined2 *)(iRam00000000 + 8))(uVar3,0,0);
LAB_1000_b32d:
  return CONCAT22(uStack_a,uStack_c);
}


