
/* ==== FUN_10a0_1212 @ 10a0:1212 ==== 
 * signature: undefined __stdcall16far FUN_10a0_1212(void)
 * body: 10a0:1212-10a0:1252;10a0:1254-10a0:12c9
 */

void __stdcall16far FUN_10a0_1212(undefined4 param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((*(long *)(iVar3 + 0xc) != 0) || (*(int *)(iVar3 + 0x16) == 9)) {
    uVar1 = *(uint *)(iVar3 + 0x16);
    if (uVar1 == 0x28) {
      FUN_13a0_187a(iVar3,uVar4);
    }
    else if (uVar1 < 0x29) {
      cVar2 = (char)uVar1;
      if (cVar2 == '\f') {
        FUN_10b0_1742(iVar3,uVar4);
        return;
      }
      if (cVar2 < '\r') {
        if (-1 < cVar2) {
          if (cVar2 < '\x02') {
            FUN_10a0_2036(iVar3,uVar4);
            return;
          }
          if ((cVar2 == '\t') || (cVar2 == '\v')) {
            FUN_13a0_1424(iVar3,uVar4);
            return;
          }
        }
      }
      else if (cVar2 == '\x12') {
        if ((*(char *)((int)*(undefined4 *)(iVar3 + 0x10) + 0x16ec) != '\0') &&
           (*(int *)((int)*(undefined4 *)(iVar3 + 0x10) + 0x16e6) == *(int *)(iVar3 + 0x18)))
        goto LAB_10a0_12a4;
      }
      else {
        if (cVar2 == '&') {
          FUN_13a0_1606(iVar3,uVar4);
          return;
        }
        if (cVar2 == '\'') {
LAB_10a0_12a4:
          FUN_13a0_180e(iVar3,uVar4);
          return;
        }
      }
    }
  }
  return;
}


