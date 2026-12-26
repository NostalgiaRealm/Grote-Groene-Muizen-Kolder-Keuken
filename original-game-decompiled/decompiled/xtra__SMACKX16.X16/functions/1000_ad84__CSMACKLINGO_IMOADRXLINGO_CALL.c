
/* ==== _CSMACKLINGO_IMOADRXLINGO_CALL @ 1000:ad84 ==== 
 * signature: uint __cdecl16far _CSMACKLINGO_IMOADRXLINGO_CALL(int param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1000:ad84-1000:b33b
 */

uint __cdecl16far
_CSMACKLINGO_IMOADRXLINGO_CALL(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  long lVar5;
  uint local_c;
  
  local_c = 0;
  uVar3 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 4);
  puVar1 = (undefined2 *)*(undefined2 *)*(undefined2 *)(iVar2 + 8);
  lVar5 = (*(code *)*puVar1)();
  if (lVar5 != 0) {
    return 0;
  }
  if (*(int *)(param_3 + 10) == 0) {
    uVar3 = 0x1000;
    switch(*(undefined2 *)(param_3 + 8)) {
    case 0:
      *(undefined1 *)((int)*(undefined4 *)(param_1 + 4) + 0x8c) = 0x1b;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x48) = 0;
      *(undefined2 *)(iVar2 + 0x4a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x76) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x3c) = 0;
      *(undefined2 *)(iVar2 + 0x3e) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x44) = 0;
      *(undefined2 *)(iVar2 + 0x46) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x40) = 0;
      *(undefined2 *)(iVar2 + 0x42) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x54) = 0;
      *(undefined2 *)(iVar2 + 0x56) = 0x8000;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x58) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x5a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x7e) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x7c) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 100) = 0;
      *(undefined2 *)(iVar2 + 0x66) = 0;
      *(undefined1 *)((int)*(undefined4 *)(param_1 + 4) + 0xee) = 0;
      break;
    case 1:
      *(undefined1 *)((int)*(undefined4 *)(param_1 + 4) + 0x8c) = 0x1b;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x48) = 0;
      *(undefined2 *)(iVar2 + 0x4a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x76) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x54) = 0;
      *(undefined2 *)(iVar2 + 0x56) = 0x8000;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x58) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x5a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x7c) = 0;
      *(undefined1 *)((int)*(undefined4 *)(param_1 + 4) + 0xee) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 100) = 0;
      *(undefined2 *)(iVar2 + 0x66) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x78) = 0;
      local_c = FUN_1000_9030();
      break;
    case 2:
      *(undefined1 *)((int)*(undefined4 *)(param_1 + 4) + 0x8c) = 0x1b;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x48) = 0;
      *(undefined2 *)(iVar2 + 0x4a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x76) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x44) = 0;
      *(undefined2 *)(iVar2 + 0x46) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x54) = 0;
      *(undefined2 *)(iVar2 + 0x56) = 0x8000;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x58) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x5a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x7c) = 0;
      *(undefined1 *)((int)*(undefined4 *)(param_1 + 4) + 0xee) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 100) = 2;
      *(undefined2 *)(iVar2 + 0x66) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x78) = 1;
      local_c = FUN_1000_9030();
      break;
    case 3:
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x78) = 0;
      local_c = FUN_1000_8350();
      break;
    case 4:
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x78) = 1;
      local_c = FUN_1000_8350();
      break;
    case 5:
      local_c = FUN_1000_6e00();
      break;
    case 6:
      local_c = FUN_1000_7000();
      break;
    case 7:
      local_c = FUN_1000_4700();
      break;
    case 8:
      local_c = FUN_1000_4880();
      break;
    case 9:
      local_c = FUN_1000_4600();
      break;
    case 10:
      local_c = FUN_1000_6ce0();
      break;
    case 0xb:
      local_c = FUN_1000_53a0();
      break;
    case 0xc:
      local_c = FUN_1000_41f0();
      break;
    case 0xd:
      local_c = FUN_1000_4f80();
      break;
    case 0xe:
      local_c = FUN_1000_4a8c();
      break;
    case 0xf:
      local_c = FUN_1000_4be0();
      break;
    case 0x10:
      local_c = FUN_1000_4e60();
      break;
    case 0x11:
      local_c = FUN_1000_4cf0();
      break;
    case 0x12:
      local_c = FUN_1000_5480();
      break;
    case 0x13:
      local_c = FUN_1000_5d30();
      break;
    case 0x14:
      local_c = FUN_1000_69b0();
      break;
    case 0x15:
      local_c = FUN_1000_6a40();
      break;
    case 0x16:
      local_c = FUN_1000_6ad0();
      break;
    case 0x17:
      local_c = FUN_1000_6b60();
      break;
    case 0x18:
      local_c = FUN_1000_6bf0();
      break;
    case 0x19:
      local_c = FUN_1000_9130();
      break;
    case 0x1a:
      local_c = FUN_1000_4118();
      break;
    case 0x1b:
      local_c = FUN_1000_68e0();
      break;
    case 0x1c:
      local_c = FUN_1000_6810();
      break;
    case 0x1d:
      local_c = FUN_1000_6720();
      break;
    case 0x1e:
      local_c = FUN_1000_6630();
      break;
    case 0x1f:
      local_c = FUN_1000_6290();
      uVar3 = 0x1000;
      break;
    case 0x20:
      local_c = 10;
      uVar3 = 0x1000;
      break;
    default:
      goto switchD_1000_ae08_default;
    }
  }
  else {
switchD_1000_ae08_default:
    local_c = 0xbc9;
    uVar3 = unaff_CS;
  }
  (*(code *)*(undefined2 *)(iRam00000000 + 8))(uVar3,0,0);
  return local_c;
}


