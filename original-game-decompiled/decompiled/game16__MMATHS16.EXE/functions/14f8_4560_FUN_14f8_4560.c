
/* ==== FUN_14f8_4560 @ 14f8:4560 ==== 
 * signature: undefined __stdcall16far FUN_14f8_4560(void)
 * body: 14f8:4560-14f8:456e;14f8:4570-14f8:45c8
 */

void __stdcall16far FUN_14f8_4560(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined3 uVar4;
  
  puVar2 = (undefined4 *)
           *(undefined4 *)(param_4 * 0x16 + (int)*(undefined4 *)*(undefined4 *)0x87a4 + 0x1e);
  puVar3 = puVar2;
  if (param_1 == 0) {
    pbVar1 = (byte *)((int)*puVar2 + 0x26);
    *pbVar1 = *pbVar1 & 0xfe;
    *(undefined4 *)((int)*puVar2 + 0x18) = param_3;
    puVar3 = param_3;
  }
  uVar4 = (undefined3)((ulong)puVar3 >> 8);
  FUN_14f8_42b6((int)CONCAT31(uVar4,'\x01' - (param_1 == 0)),(int)CONCAT31(uVar4,param_2 != 1),
                puVar2);
  return;
}


