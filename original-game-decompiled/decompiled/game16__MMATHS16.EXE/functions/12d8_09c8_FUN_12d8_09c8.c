
/* ==== FUN_12d8_09c8 @ 12d8:09c8 ==== 
 * signature: undefined __cdecl16far FUN_12d8_09c8(void)
 * body: 12d8:09c8-12d8:0a8c;12d8:0a8e-12d8:0aac
 */

int __cdecl16far FUN_12d8_09c8(void)

{
  undefined1 *puVar1;
  int iVar2;
  uint unaff_CS;
  undefined1 *unaff_SS;
  long lVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 local_192 [260];
  undefined1 local_8e [136];
  ulong local_6;
  
  FUN_12d8_0bf0();
  puVar6 = local_192;
  puVar5 = (undefined1 *)CONCAT22(unaff_SS,local_8e);
  uVar4 = (ulong)unaff_CS;
  puVar1 = (undefined1 *)OPENFILE(unaff_CS,0,local_8e,unaff_SS,puVar6);
  if (puVar1 != (undefined1 *)0xffff) {
    puVar5 = (undefined1 *)0xfffffffc;
    uVar4 = 0x21740;
    puVar6 = puVar1;
    lVar3 = _LLSEEK((uint *)&UINT_1610_1740,2,0xfffffffc);
    if (lVar3 != -1) {
      puVar5 = (undefined1 *)CONCAT22(puVar1,unaff_SS);
      uVar4 = 4;
      iVar2 = _LREAD();
      if (iVar2 == 4) {
        puVar5 = (undefined1 *)ZEXT24(puVar1);
        lVar3 = _LLSEEK((uint *)&UINT_1610_1740,0,local_6);
        uVar4 = local_6;
        if (lVar3 != -1) {
          uVar4 = CONCAT22(puVar1,0x1608);
          iVar2 = _LREAD((uint *)&UINT_1610_1740,0xa34,0x7540,0x1608);
          if ((iVar2 == 0xa34) && (*(long *)0x7540 == 0x504a3935)) {
            uVar4 = ZEXT24(puVar1);
            lVar3 = _LLSEEK((uint *)&UINT_1610_1740,0,*(undefined4 *)0x7544);
            if (lVar3 != -1) {
              iVar2 = FUN_12d8_0dc0(0x7540,0x1608,puVar1);
              _LCLOSE((uint *)&UINT_1610_1740,puVar1,uVar4);
              return -(uint)(iVar2 == 0);
            }
          }
        }
      }
    }
  }
  if (puVar1 != (undefined1 *)0xffff) {
    _LCLOSE((uint *)&UINT_1610_1740,puVar1,uVar4,puVar5,puVar6);
  }
  FUN_1600_44f6(local_192,unaff_SS,0xb);
  return -1;
}


