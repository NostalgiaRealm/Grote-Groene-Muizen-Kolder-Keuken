
/* ==== FUN_1000_485a @ 1000:485a ==== 
 * signature: undefined2 __stdcall16near FUN_1000_485a(void)
 * body: 1000:485a-1000:48d3
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1000_485a(void)

{
  undefined2 uVar1;
  ulong uVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 in_ESP;
  long lVar8;
  undefined1 *puVar9;
  undefined4 in_EBP;
  undefined4 in_ESI;
  undefined1 *puVar10;
  undefined4 in_EDI;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar11;
  
  iVar4 = (int)in_ESP;
  uVar1 = (undefined2)((ulong)in_ESP >> 0x10);
  *(undefined4 *)(iVar4 + -4) = in_ESI;
  *(undefined4 *)(iVar4 + -8) = in_EDI;
  lVar8 = CONCAT22(uVar1,iVar4 + -0xc);
  *(undefined4 *)(iVar4 + -0xc) = in_EBP;
  *(undefined2 *)(iVar4 + -0xe) = unaff_SS;
  DAT_1008_0160 = CONCAT22(uVar1,iVar4 + -0xc);
  uVar11 = (undefined2)((ulong)_DAT_1008_0180 >> 0x10);
  iVar5 = (int)_DAT_1008_0180;
  puVar10 = (undefined1 *)(iVar5 + -4);
  puVar9 = (undefined1 *)CONCAT22(uVar1,(undefined1 *)(iVar5 + -4));
  *(long *)(iVar5 + -4) = lVar8;
  plVar3 = (long *)(lVar8 + 0x1c);
  for (uVar2 = *(ulong *)(lVar8 + 0x14); (char)uVar2 != '\0'; uVar2 = (ulong)(byte)((char)uVar2 - 1)
      ) {
    puVar6 = (undefined1 *)puVar9;
    if (*plVar3 == 4) {
      puVar7 = puVar6 + -4;
      *(long *)(puVar6 + -4) = plVar3[1];
    }
    else {
      puVar7 = puVar6 + -2;
      *(int *)(puVar6 + -2) = (int)plVar3[1];
    }
    puVar9 = (undefined1 *)CONCAT22((int)((ulong)puVar9 >> 0x10),puVar7);
    plVar3 = plVar3 + 2;
  }
  *(undefined2 *)(puVar9 + -2) = unaff_CS;
  *(undefined2 *)(puVar9 + -4) = 0x48a6;
  uVar1 = (*(code *)(lVar8 + 0x18))();
  _DAT_1008_0180 = (undefined1 *)CONCAT22(uVar11,puVar10 + 4);
  return uVar1;
}


