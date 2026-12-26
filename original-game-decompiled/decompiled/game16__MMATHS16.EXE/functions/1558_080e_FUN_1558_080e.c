
/* ==== FUN_1558_080e @ 1558:080e ==== 
 * signature: undefined __stdcall16far FUN_1558_080e(void)
 * body: 1558:080e-1558:087a;1558:087c-1558:088d
 */

bool __stdcall16far
FUN_1558_080e(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined2 uVar5;
  long lVar6;
  
  lVar6 = FUN_1010_02c0(*param_3);
  uVar5 = (undefined2)((ulong)lVar6 >> 0x10);
  iVar4 = (int)lVar6;
  if (lVar6 != 0) {
    bVar1 = *(byte *)(iVar4 + 0xe);
    if (bVar1 == 10) {
      uVar3 = FUN_1558_06ae(param_2,param_3,param_4);
      return (bool)uVar3;
    }
    if ((bVar1 < 0xb) && ((bVar1 == 2 || (bVar1 == 9)))) {
      if (param_1 == 5) {
        cVar2 = FUN_1050_2096(5,*(undefined4 *)(iVar4 + 0x20));
        return cVar2 == '\0';
      }
      uVar3 = FUN_1050_2096(param_1,*(undefined4 *)(iVar4 + 0x20));
      return (bool)uVar3;
    }
  }
  return false;
}


