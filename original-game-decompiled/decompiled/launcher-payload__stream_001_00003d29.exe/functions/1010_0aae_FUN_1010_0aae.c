
/* ==== FUN_1010_0aae @ 1010:0aae ==== 
 * signature: undefined __cdecl16far FUN_1010_0aae(void)
 * body: 1010:0aae-1010:0c45
 */

void __cdecl16far FUN_1010_0aae(undefined2 *param_1,int param_2,undefined2 param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  bool bVar7;
  undefined1 local_12 [4];
  uint local_e;
  uint local_c;
  uint local_a;
  int local_8;
  undefined4 local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = ((undefined2 *)param_1)[1];
  local_6 = (char *)CONCAT22(iVar6,(char *)*param_1);
  if ((DAT_1018_045a & 1) != 0) {
    uVar2 = thunk_FUN_1000_0f30((char *)*param_1,iVar6);
    bVar7 = CARRY2(DAT_1018_04be,uVar2);
    DAT_1018_04be = DAT_1018_04be + uVar2;
    DAT_1018_04c0 = DAT_1018_04c0 + iVar6 + (uint)bVar7;
  }
  if (*(int *)(param_4 * 2 + param_2) == 0) {
    iVar6 = FUN_1000_09ba(param_4 + 1,local_12);
    if (iVar6 == 0) {
      lVar1 = (ulong)local_e * (ulong)local_c;
    }
    else {
      lVar1 = 0;
    }
    iVar6 = (int)((ulong)lVar1 >> 0x10);
    local_a = (uint)lVar1;
    if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x400 < local_a)))) {
      if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x800 < local_a)))) {
        if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x1000 < local_a)))) {
          if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x2000 < local_a)))) {
            if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x4000 < local_a)))) {
              if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x8000 < local_a)))) {
                uVar5 = 7;
              }
              else {
                uVar5 = 6;
              }
              *(undefined2 *)(param_4 * 2 + param_2) = uVar5;
            }
            else {
              *(undefined2 *)(param_4 * 2 + param_2) = 5;
            }
          }
          else {
            *(undefined2 *)(param_4 * 2 + param_2) = 4;
          }
        }
        else {
          *(undefined2 *)(param_4 * 2 + param_2) = 3;
        }
      }
      else {
        *(undefined2 *)(param_4 * 2 + param_2) = 2;
      }
    }
    else {
      *(undefined2 *)(param_4 * 2 + param_2) = 1;
    }
  }
  iVar6 = *(int *)(param_4 * 2 + param_2);
  local_8 = iVar6;
  while( true ) {
    iVar3 = iVar6;
    uVar5 = (undefined2)((ulong)local_6 >> 0x10);
    if ((((*(byte *)(*local_6 + 0x1d9) & 4) == 0) && (*local_6 != ',')) || (iVar3 < 1)) break;
    while( true ) {
      iVar6 = (int)((ulong)local_6 >> 0x10);
      if ((*(byte *)(*local_6 + 0x1d9) & 4) == 0) break;
      local_6 = (char *)CONCAT22(iVar6 + (-(uint)((char *)0xfffe < (char *)local_6) & 0x8c),
                                 (char *)local_6 + 1);
    }
    if (*local_6 == ',') {
      local_6 = (char *)CONCAT22(iVar6 + (-(uint)((char *)0xfffe < (char *)local_6) & 0x8c),
                                 (char *)local_6 + 1);
    }
    iVar6 = iVar3 + -1;
    local_8 = iVar3;
  }
  *param_1 = (char *)local_6;
  ((undefined2 *)param_1)[1] = uVar5;
  thunk_FUN_1000_0f30((char *)local_6,uVar5);
  return;
}


