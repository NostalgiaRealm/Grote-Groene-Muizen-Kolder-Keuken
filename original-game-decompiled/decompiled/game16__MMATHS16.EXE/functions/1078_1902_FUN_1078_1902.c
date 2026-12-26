
/* ==== FUN_1078_1902 @ 1078:1902 ==== 
 * signature: undefined __stdcall16far FUN_1078_1902(void)
 * body: 1078:1902-1078:1926;1078:1928-1078:1991
 */

int __stdcall16far FUN_1078_1902(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  FUN_1078_0f88(param_1);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(long *)(iVar1 + 0x4a) == -1) {
    iVar2 = 0xcb;
  }
  else {
    iVar2 = FUN_1078_1638(4,*(undefined4 *)(iVar1 + 0x4a),iVar1,uVar3);
    if (iVar2 == 0) {
      uVar4 = FUN_1078_0f16(*(undefined4 *)(iVar1 + 0x4a),iVar1,uVar3);
      uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
      iVar1 = (int)uVar4;
      if (*(long *)(iVar1 + 8) != -1) {
        if ((*(byte *)(iVar1 + 0xc) & 0x40) == 0) {
          *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 0x80;
        }
        else {
          FUN_1068_0546();
          *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) & 0xbf;
        }
      }
    }
  }
  FUN_1078_0fbe(param_1);
  return iVar2;
}


