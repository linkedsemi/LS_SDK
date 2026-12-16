if(CONFIG_SOC_LE5010)

  zephyr_include_directories(
    .
    ../soc
    ../soc/arm_cm
    ../soc/arm_cm/le501x
    ../soc/arm_cm/le501x/integration
    ../hal_driver/api
    ../hal_driver/inc
  )

  zephyr_library_include_directories(
    .
    ../module/common
    ../module/debug
    ../module/tinyfs
    ../module/ble
    ../module/static_buffer
  )

  zephyr_library_sources(
    ../module/common/common.c
    ../module/debug/ls_dbg.c
    ../module/debug/log.c
    ../hal_driver/src/calc_div.c
    ../hal_driver/src/ls_hal_trng.c
    ../hal_driver/src/ls_hal_flash.c
    ../hal_driver/src/ls_hal_flash_qspi.c
    ../hal_driver/src/ls_hal_flash_swint.c
    ../hal_driver/src/ls_hal_qspi.c
    ../hal_driver/src/ls_hal_ecc.c
    ../hal_driver/src/ls_hal_pis.c
    ../soc/arm_cm/systick.c
    ../soc/arm_cm/le501x/cpu.c
    ../soc/arm_cm/le501x/platform.c
    ../soc/arm_cm/le501x/sleep.c
    ../soc/arm_cm/le501x/stack_var.c
    ../soc/arm_cm/le501x/sys_stat.c
    ../soc/arm_cm/le501x/compiler/gnu/swint_asm.S
    ../soc/arm_cm/le501x/compiler/gnu/sleep_asm.S
    ../soc/arm_cm/le501x/compiler/gnu/stack_asm.S
    ../soc/arm_cm/le501x/compiler/gnu/delay_asm.S
    ../soc/arm_cm/le501x/integration/calc_acc.c
    ../soc/arm_cm/le501x/integration/ls_soc_gpio.c
    ../soc/arm_cm/le501x/integration/ls_msp_trng.c
    ../soc/arm_cm/le501x/integration/ls_msp_ecc.c
    ../soc/arm_cm/le501x/integration/ls_msp_pis.c
    ../soc/arm_cm/le501x/integration/ls_msp_qspi.c
    ../soc/arm_cm/le501x/integration/modem_rf_le501x.c
  )

  zephyr_link_libraries(
    ll_fw
    -L${CMAKE_CURRENT_SOURCE_DIR}/../soc/arm_cm/le501x/bin
  )

  zephyr_linker_sources(
    NOINIT
    reset_retain.ld
  )

  set_property(GLOBAL APPEND PROPERTY extra_post_build_commands
    COMMAND ${PYTHON_EXECUTABLE} ${ZEPHYR_CURRENT_MODULE_DIR}/tools/le501x/info_sbl_merge.py 
    ${ZEPHYR_CURRENT_MODULE_DIR}/soc/arm_cm/le501x/bin/bram.bin 0x18026000 ${CMAKE_BINARY_DIR}/zephyr/info_sbl.hex)
  set_property(GLOBAL APPEND PROPERTY extra_post_build_commands
    COMMAND ${PYTHON_EXECUTABLE} ${ZEPHYR_CURRENT_MODULE_DIR}/tools/hexmerge.py 
    ${CMAKE_BINARY_DIR}/zephyr/info_sbl.hex ${ZEPHYR_CURRENT_MODULE_DIR}/soc/arm_cm/le501x/bin/ll_fw.hex 
    ${CMAKE_BINARY_DIR}/zephyr/${CONFIG_KERNEL_BIN_NAME}.hex > production.hex)
endif()

if(CONFIG_SOC_LS1010)
  zephyr_include_directories(
    . 
    ../soc
    ../soc/rv32
    ../soc/rv32/leo
    ../soc/rv32/csi2
    ../soc/rv32/csi2/include
    ../soc/rv32/csi2/include/core
    ../hal_driver/inc
    ../hal_driver/api
    ../module/common
    # ../module/crc
    ../module/debug
    ../module/debug/RTT
    ../module/static_buffer
    # ../module/tinyfs
    # ../module/tinycrypt/lib/include
  )

  zephyr_library_include_directories(
        # .
        # ../soc
        # ../soc/rv32
        # ../soc/rv32/leo
        #'module/calendar
        ../module/common
        ../module/crc
        ../module/debug
        ../module/debug/RTT
        ../module/static_buffer
        # ../module/tinyfs
        # ../module/tinycrypt/lib/include
        #'module/micro-ecc
        #'module/adpcm
        #'module/ble
        #'module/ble/prf
  )

  zephyr_library_sources(
    ../module/common/common.c
    ../module/common/circular_doubly_linked_list.c
    ../module/common/linked_async_framework.c
    ../module/common/async_call.c
    ../module/crc/crc16.c
    # ../module/debug/log.c
    ../module/debug/ls_dbg.c
    ../module/debug/RTT/SEGGER_RTT.c
    ../module/static_buffer/linked_buffer.c
    ../module/static_buffer/fifo.c
    ../hal_driver/src/ls_hal_flash_swint.c
    ../hal_driver/src/ls_hal_sha.c
    ../hal_driver/src/ls_hal_sm4.c
    ../hal_driver/src/ls_hal_crc.c
    ../hal_driver/src/ls_hal_ecc.c
    ../hal_driver/src/ls_hal_can.c
    ../hal_driver/src/ls_hal_fdcan.c
    # ../hal_driver/src/ls_hal_trngv2.c
    ../hal_driver/src/ls_hal_crypt.c
    ../hal_driver/src/ls_hal_qspiv2.c
    ../hal_driver/src/ls_hal_flash_qspiv2.c
    ../hal_driver/src/ls_hal_flash.c
    ../hal_driver/src/ls_hal_cache.c
    ../hal_driver/src/ls_hal_comp.c
    ../hal_driver/src/ls_hal_uart.c
    ../hal_driver/src/ls_hal_dwuart.c
    ../hal_driver/src/ls_hal_dwuart_dma.c
    ../hal_driver/src/ls_hal_adcv2.c
    ../hal_driver/src/ls_hal_adcv2_dma.c
    ../hal_driver/src/ls_hal_dac.c
    ../hal_driver/src/ls_hal_dac_dma.c
    ../hal_driver/src/ls_hal_uart_dma.c
    ../hal_driver/src/ls_hal_ssi.c
    ../hal_driver/src/ls_hal_spis.c
    ../hal_driver/src/ls_hal_spis_dma.c
    ../hal_driver/src/ls_hal_timer.c
    ../hal_driver/src/ls_hal_touchkey.c
    ../hal_driver/src/ls_hal_i2c.c
    ../hal_driver/src/ls_hal_kscan.c
    ../hal_driver/src/ls_hal_rtcv2.c
    ../hal_driver/src/ls_hal_pwm.c
    ../hal_driver/src/ls_hal_pdm.c
    ../hal_driver/src/ls_hal_pdm_dma.c
    ../hal_driver/src/ls_hal_dmacv3.c
    ../hal_driver/src/ls_hal_cec.c
    ../hal_driver/src/ls_hal_owm.c
    ../hal_driver/src/ls_hal_cap.c
    # ../hal_driver/src/ls_hal_i2c_dma.c
    ../hal_driver/src/ls_hal_pis.c
    ../hal_driver/src/ls_hal_ssi_dma.c
    ../hal_driver/src/ls_hal_wwdg.c
    ../hal_driver/src/ls_hal_iwdgv2.c
    ../hal_driver/src/ls_hal_ps2h.c
    ../soc/rv32/systick.c
    # ../soc/rv32/int_call_asm.S
    ../soc/rv32/leo/cpu.c
    ../soc/rv32/leo/sleep_asm.S
    # ../soc/rv32/leo/exception_entry.S
    ../soc/rv32/leo/delay_asm.S
    ../soc/rv32/leo/ls_msp_qspiv2.c
    ../soc/rv32/leo/ls_msp_uart.c
    ../soc/rv32/leo/ls_msp_comp.c
    ../soc/rv32/leo/ls_msp_crc.c
    ../soc/rv32/leo/ls_msp_sha.c
    ../soc/rv32/leo/ls_msp_sm4.c
    # ../soc/rv32/leo/ls_msp_trngv2.c
    ../soc/rv32/leo/ls_msp_touchkey.c
    ../soc/rv32/leo/ls_msp_crypt.c
    ../soc/rv32/leo/ls_msp_adc.c
    ../soc/rv32/leo/ls_msp_ecc.c
    ../soc/rv32/leo/ls_msp_dac.c
    ../soc/rv32/leo/ls_msp_can.c
    ../soc/rv32/leo/ls_msp_fdcan.c
    ../soc/rv32/leo/ls_msp_spi_i2s.c
    ../soc/rv32/leo/ls_msp_spis.c
    ../soc/rv32/leo/ls_msp_pis.c
    ../soc/rv32/leo/ls_soc_gpio.c
    # 'rv32/leo/exception_isr.c
    ../soc/rv32/leo/sys_stat.c
    ../soc/rv32/leo/platform.c
    ../soc/rv32/leo/efuse.c
    ../soc/rv32/leo/ls_msp_ssi.c
    ../soc/rv32/leo/ls_msp_timer.c
    ../soc/rv32/leo/ls_msp_i2c.c
    ../soc/rv32/leo/ls_msp_kscan.c
    ../soc/rv32/leo/ls_msp_rtc.c
    ../soc/rv32/leo/ls_msp_pwm.c
    ../soc/rv32/leo/ls_msp_dmacv3.c
    ../soc/rv32/leo/ls_msp_pdm.c
    ../soc/rv32/leo/ls_msp_cec.c
    ../soc/rv32/leo/ls_msp_owm.c
    ../soc/rv32/leo/ls_msp_cap.c
    ../soc/rv32/leo/sw_timer_port.c
    ../soc/rv32/leo/ls_msp_iwdg.c
    ../soc/rv32/leo/ls_msp_wwdg.c
    ../soc/rv32/leo/ls_msp_ps2h.c
    ../soc/rv32/leo/ls_msp_cache.c
  )

  # zephyr_link_libraries(

  # )

  zephyr_linker_sources(
    NOINIT
    reset_retain.ld
  )

  zephyr_linker_sources(ROM_START SORT_KEY -1vectors leo_sbl.ld)

  zephyr_ld_options("-T ${ZEPHYR_CURRENT_MODULE_DIR}/soc/rv32/leo/rom_sym.txt")
  
  zephyr_compile_definitions(LEO)
  zephyr_compile_definitions(GLOBAL_OUTPUT_LVL=0)
  message("ZEPHYR_CURRENT_MODULE_DIR: ${ZEPHYR_CURRENT_MODULE_DIR}  ${ZEPHYR_CURRENT_MODULE_DIR}/tools/leo/info_sbl_merge.py")
  message("CMAKE_CURRENT_BINARY_DIR: ${CMAKE_CURRENT_BINARY_DIR}")

  add_custom_command(
    OUTPUT ${CMAKE_CURRENT_BINARY_DIR}/info_sbl.bin
    COMMAND ${PYTHON_EXECUTABLE} ${ZEPHYR_CURRENT_MODULE_DIR}/tools/leo/info_sbl_merge.py 
    ${ZEPHYR_CURRENT_MODULE_DIR}/soc/rv32/leo/bin/bram.bin 
    ${CMAKE_CURRENT_BINARY_DIR}/info_sbl.bin
    DEPENDS ${ZEPHYR_CURRENT_MODULE_DIR}/tools/leo/info_sbl_merge.py ${ZEPHYR_CURRENT_MODULE_DIR}/soc/rv32/leo/bin/bram.bin
  )
  add_custom_command(
      OUTPUT ${CMAKE_CURRENT_BINARY_DIR}/__info_array.c
      COMMAND ${PYTHON_EXECUTABLE} ${ZEPHYR_CURRENT_MODULE_DIR}/tools/bin2c/bin2c.py
      ${CMAKE_CURRENT_BINARY_DIR}/info_sbl.bin __info_array 80 4 > ${CMAKE_CURRENT_BINARY_DIR}/__info_array.c
      DEPENDS ${ZEPHYR_CURRENT_MODULE_DIR}/tools/bin2c/bin2c.py  ${CMAKE_CURRENT_BINARY_DIR}/info_sbl.bin
  )
  add_custom_target(
      build_info_obj
      DEPENDS ${CMAKE_CURRENT_BINARY_DIR}/info_sbl.bin ${CMAKE_CURRENT_BINARY_DIR}/__info_array.c
  )
  # add_library(info_obj OBJECT ${ZEPHYR_CURRENT_MODULE_DIR}/zephyr/leo_build_info/__info_array.c)
  # add_dependencies(info_obj build_info_obj)

  zephyr_library_sources(
    ${CMAKE_CURRENT_BINARY_DIR}/__info_array.c
  )

  zephyr_compile_definitions(CONFIG_CPU_XUANTIE_E9XX)
  zephyr_compile_definitions(CONFIG_CPU_XUANTIE_E906FDP)
  zephyr_compile_definitions(CONFIG_INTC_CLIC)

  # riscv64-unknown-elf-objdump.exe -d -r -x  zephyr.elf > production.asm
endif()

if(CONFIG_SOC_LSQSH)
  zephyr_include_directories(
    . 
    ../soc
    ../soc/rv32
    ../soc/rv32/qsh
    ../soc/rv32/qsh/include
    ../soc/rv32/csi2/
    ../soc/rv32/csi2/include
    ../soc/rv32/csi2/include/core
    ../hal_driver/inc
    ../hal_driver/api
    ../module/common
    ../module/debug
    ../module/debug/semihosting/riscv
    ../module/debug/RTT
    ../module/static_buffer
  )

  zephyr_library_include_directories(
        ../module/common
        ../module/crc
        ../module/debug
        ../module/debug/semihosting/riscv
        ../module/debug/RTT
        ../module/static_buffer
  )

  zephyr_library_sources(
    ../module/debug/ls_dbg.c
    ../module/common/common.c
    ../module/common/circular_doubly_linked_list.c
    ../module/common/linked_async_framework.c
    ../module/common/async_call.c
    ../module/crc/crc16.c
    ../module/debug/semihosting/riscv/semihosting.c
    ../module/debug/RTT/SEGGER_RTT.c
    ../module/static_buffer/linked_buffer.c
    ../module/static_buffer/fifo.c
    ../hal_driver/src/ls_hal_uart.c
    ../hal_driver/src/ls_hal_dwuart.c
    ../hal_driver/src/ls_hal_sha.c
    ../hal_driver/src/ls_hal_sha512.c
    ../hal_driver/src/ls_hal_sm4.c
    ../hal_driver/src/ls_hal_crypt.c
    ../hal_driver/src/ls_hal_otbn.c
    ../hal_driver/src/ls_hal_crc.c
    ../hal_driver/src/otbn/text_array/otbn_ecc_unified.c
    ../hal_driver/src/otbn/ls_hal_otbn_sha256.c
    ../hal_driver/src/otbn/ls_hal_otbn_sha384.c
    ../hal_driver/src/otbn/ls_hal_otbn_sha512.c
    ../hal_driver/src/otbn/ls_hal_otbn_ecc256.c
    ../hal_driver/src/otbn/ls_hal_otbn_ecc384.c
    ../hal_driver/src/otbn/ls_hal_otbn_ecc_param.c
    ../hal_driver/src/otbn/ls_hal_otbn_sm2.c
    ../hal_driver/src/otbn/ls_hal_otbn_sm3.c
    ../hal_driver/src/otbn/text_array/otbn_p256_pointops.c
    ../hal_driver/src/otbn/text_array/otbn_p384_pointops.c
    ../hal_driver/src/otbn/text_array/otbn_p521_pointops.c
    ../hal_driver/src/otbn/text_array/otbn_sm2_pointops.c
    ../hal_driver/src/otbn/text_array/otbn_sm3.c
    ../hal_driver/src/otbn/text_array/otbn_p256_basemult.c
    ../hal_driver/src/otbn/text_array/otbn_p256_verify.c
    ../hal_driver/src/otbn/text_array/otbn_p256_scalarmult.c
    ../hal_driver/src/otbn/text_array/otbn_p384_verify.c
    ../hal_driver/src/otbn/text_array/otbn_sha256.c
    ../hal_driver/src/otbn/text_array/otbn_sha512.c
    ../hal_driver/src/otbn/text_array/otbn_sm2_ops.c
    ../hal_driver/src/otbn/text_array/otbn_rsa.c
    ../soc/rv32/qsh/ls_msp_otbn.c
    ../soc/rv32/systick.c
    # ../soc/rv32/int_call_asm.S
    ../soc/rv32/qsh/cpu.c
    ../soc/rv32/qsh/sleep_asm.S
    ../soc/rv32/qsh/exception_entry.S
    ../soc/rv32/qsh/delay_asm.S
    ../soc/rv32/qsh/ls_msp_uart.c
    ../soc/rv32/qsh/ls_msp_dmacv3.c
    ../soc/rv32/qsh/ls_soc_gpio.c
    ../soc/rv32/qsh/sys_stat.c
    ../soc/rv32/qsh/platform.c
    ../module/static_buffer/fifo.c
    ../hal_driver/src/ls_hal_qspiv2.c
    ../hal_driver/src/ls_hal_flash_qspiv2.c
    ../hal_driver/src/ls_hal_flash.c
    ../hal_driver/src/ls_hal_flash_swint.c
    ../hal_driver/src/ls_hal_cache.c
    ../hal_driver/src/ls_hal_ssi.c
    ../hal_driver/src/ls_hal_dmacv3.c
    ../soc/rv32/qsh/ls_msp_qspiv2.c
    ../soc/rv32/qsh/ls_msp_cache.c
    ../soc/rv32/qsh/ls_msp_ssi.c
    ../hal_driver/src/ls_hal_iwdgv2.c
    ../soc/rv32/qsh/ls_msp_iwdg.c
    ../soc/rv32/qsh/ls_msp_sha512.c
    ../soc/rv32/qsh/ls_msp_crypt.c
    ../soc/rv32/qsh/ls_msp_sha.c
    ../soc/rv32/qsh/ls_msp_sm4.c
    ../hal_driver/src/ls_hal_otp_ctrl.c
    ../soc/rv32/qsh/ls_msp_otp_ctrl.c
  )

  zephyr_linker_sources(
    NOINIT
    reset_retain.ld
  )

  zephyr_compile_definitions(QSH)
  # riscv64-unknown-elf-objdump.exe -d -r -x  zephyr.elf > production.asm

if(CONFIG_SOC_LSQSH_BUILD_OUTPUT_HEADER_BIN)
  string(REPLACE "/" "_" CONFIG_BOARD_TARGET_MODIFIED "${CONFIG_BOARD_TARGET}")
  string(REPLACE "@" "_" CONFIG_BOARD_TARGET_MODIFIED_2 "${CONFIG_BOARD_TARGET_MODIFIED}")
  # SRAM1_ADDR is 0x10000000, see soc/rv32/qsh/include/reg_base_addr.h
  if(CONFIG_FLASH_BASE_ADDRESS LESS 0x10000000)
    add_custom_command(
      OUTPUT ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin
      COMMAND ${PYTHON_EXECUTABLE} ${ZEPHYR_CURRENT_MODULE_DIR}/tools/qsh/header_merge_non_secure.py
      -i ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}.bin
      -o ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin
      -a 0x0
      DEPENDS ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}.bin
      VERBATIM
    )
  else()
    add_custom_command(
      OUTPUT ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin
      COMMAND ${PYTHON_EXECUTABLE} ${ZEPHYR_CURRENT_MODULE_DIR}/tools/qsh/header_merge_non_secure.py
      -i ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}.bin
      -o ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin
      -a ${CONFIG_FLASH_BASE_ADDRESS}
      DEPENDS ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}.bin
      VERBATIM
    )
  endif()

  if(CONFIG_SOC_LSQSH_BUILD_OUTPUT_HEADER_BIN_ZSTD)
    # Compress the flash binary with zstd if the tool is available on the system
    find_program(ZSTD_EXECUTABLE zstd)
    if(ZSTD_EXECUTABLE)
      add_custom_command(
        OUTPUT ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin.zst
        COMMAND ${ZSTD_EXECUTABLE} -f -22 --ultra --zstd=windowLog=19 --check -k
        ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin
        DEPENDS ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin
        VERBATIM
      )
    else()
      message(WARNING "zstd not found, skip compressing ${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin")
    endif()
  endif()

  if(CONFIG_SOC_LSQSH_BUILD_OUTPUT_HEADER_BIN_GZIP)
    # Compress the flash binary with gzip if the tool is available on the system
    # (-k keeps the original .bin, which is still needed by the BRAM merge below)
    find_program(GZIP_EXECUTABLE gzip)
    if(GZIP_EXECUTABLE)
      add_custom_command(
        OUTPUT ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin.gz
        COMMAND ${GZIP_EXECUTABLE} -f -9 -k
        ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin
        DEPENDS ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin
        VERBATIM
      )
    else()
      message(WARNING "gzip not found, skip compressing ${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin")
    endif()
  endif()
endif()

if(CONFIG_SOC_LSQSH_BUILD_OUTPUT_BRAM_BIN)
  if(CONFIG_SOC_LSQSH_DUAL_BOOT)
    add_custom_command(
    OUTPUT ${PROJECT_BINARY_DIR}/bram_header.bin
    COMMAND ${PYTHON_EXECUTABLE} ${ZEPHYR_CURRENT_MODULE_DIR}/tools/qsh/header_merge_non_secure.py
    -i ${ZEPHYR_CURRENT_MODULE_DIR}/soc/rv32/qsh/bin/bram_dualboot.bin
    -o ${PROJECT_BINARY_DIR}/bram_header.bin
    -a 0x10124000
    DEPENDS ${ZEPHYR_CURRENT_MODULE_DIR}/soc/rv32/qsh/bin/bram_dualboot.bin
    VERBATIM
    )
  else()
    add_custom_command(
    OUTPUT ${PROJECT_BINARY_DIR}/bram_header.bin
    COMMAND ${PYTHON_EXECUTABLE} ${ZEPHYR_CURRENT_MODULE_DIR}/tools/qsh/header_merge_non_secure.py
    -i ${ZEPHYR_CURRENT_MODULE_DIR}/soc/rv32/qsh/bin/bram.bin
    -o ${PROJECT_BINARY_DIR}/bram_header.bin
    -a 0x10124000
    DEPENDS ${ZEPHYR_CURRENT_MODULE_DIR}/soc/rv32/qsh/bin/bram.bin
    VERBATIM
    )
  endif()

  add_custom_command(
    OUTPUT ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_bram_xip_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin
    COMMAND ${PYTHON_EXECUTABLE} ${ZEPHYR_CURRENT_MODULE_DIR}/tools/qsh/file_merge.py
    -i ${PROJECT_BINARY_DIR}/bram_header.bin
    -a 0x0
    -i ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin
    -a 0x10000
    -o ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_bram_xip_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin
    DEPENDS ${PROJECT_BINARY_DIR}/bram_header.bin
            ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin
    VERBATIM
  )

  if(CONFIG_SOC_LSQSH_BUILD_OUTPUT_HEADER_BIN_GZIP)
    # Compress the bram xip binary with gzip if the tool is available on the system
    find_program(GZIP_EXECUTABLE gzip)
    if(GZIP_EXECUTABLE)
      add_custom_command(
        OUTPUT ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_bram_xip_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin.gz
        COMMAND ${GZIP_EXECUTABLE} -f -k
        ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_bram_xip_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin
        DEPENDS ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_bram_xip_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin
        VERBATIM
      )
    else()
      message(WARNING "gzip not found, skip compressing ${CONFIG_KERNEL_BIN_NAME}_flash_bram_xip_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin")
    endif()
  endif()

  if(CONFIG_SOC_LSQSH_BUILD_OUTPUT_HEADER_BIN_ZSTD)
    # Compress the bram xip binary with zstd if the tool is available on the system
    find_program(ZSTD_EXECUTABLE zstd)
    if(ZSTD_EXECUTABLE)
      add_custom_command(
        OUTPUT ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_bram_xip_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin.zst
        COMMAND ${ZSTD_EXECUTABLE} -f -k -22 --ultra --zstd=windowLog=19 --check
        ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_bram_xip_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin
        -o ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_bram_xip_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin.zst
        DEPENDS ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_bram_xip_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin
        VERBATIM
      )
    else()
      message(WARNING "zstd not found, skip compressing ${CONFIG_KERNEL_BIN_NAME}_flash_bram_xip_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin")
    endif()
  endif()
endif()

  # Drive the OUTPUT-based merge/compression rules above; the .bin/.zst/.gz
  # are only rebuilt when their inputs change
  set(QSH_COMPRESS_DEPS
    ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin)
  if(CONFIG_SOC_LSQSH_BUILD_OUTPUT_BRAM_BIN)
    list(APPEND QSH_COMPRESS_DEPS
      ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_bram_xip_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin)
  endif()
  if(CONFIG_SOC_LSQSH_BUILD_OUTPUT_HEADER_BIN_ZSTD AND ZSTD_EXECUTABLE)
    list(APPEND QSH_COMPRESS_DEPS
      ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin.zst)
  endif()
  if(CONFIG_SOC_LSQSH_BUILD_OUTPUT_HEADER_BIN_GZIP AND GZIP_EXECUTABLE)
    list(APPEND QSH_COMPRESS_DEPS
      ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin.gz)
  endif()
  if(CONFIG_SOC_LSQSH_BUILD_OUTPUT_BRAM_BIN)
    if(CONFIG_SOC_LSQSH_BUILD_OUTPUT_HEADER_BIN_GZIP AND GZIP_EXECUTABLE)
      list(APPEND QSH_COMPRESS_DEPS
        ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_bram_xip_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin.gz)
    endif()
    if(CONFIG_SOC_LSQSH_BUILD_OUTPUT_HEADER_BIN_ZSTD AND ZSTD_EXECUTABLE)
      list(APPEND QSH_COMPRESS_DEPS
        ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_bram_xip_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin.zst)
    endif()
  endif()
  add_custom_target(qsh_bin_compress ALL DEPENDS ${QSH_COMPRESS_DEPS})

  zephyr_compile_definitions(CONFIG_CPU_XUANTIE_E9XX)
  zephyr_compile_definitions(CONFIG_CPU_XUANTIE_E906FDP)
  zephyr_compile_definitions(CONFIG_INTC_CLIC)
endif()

if(CONFIG_SOC_LSRAPTOR_E906)
  zephyr_include_directories(
    . 
    ../soc
    ../soc/rv32
    ../soc/rv32/raptor/include
    ../soc/rv32/csi2/
    ../soc/rv32/csi2/include
    ../soc/rv32/csi2/include/core
    ../hal_driver/inc
    ../hal_driver/api
    ../module/common
    # ../module/crc
    ../module/debug
    ../module/debug/RTT
    # 必须放在【公共】include 路径：MBOX 驱动（drivers/mbox/mbox_linkedsemi.c）
    # 属于另一个库，看不到下面 zephyr_library_include_directories 里的同名路径
    # （那个是本库私有的），只有这里才出圈。
    ../module/static_buffer
    # ../module/tinyfs
    # ../module/tinycrypt/lib/include
  )

  zephyr_library_include_directories(
        # .
        # ../soc
        # ../soc/rv32
        # ../soc/rv32/leo
        #'module/calendar
        ../module/common
        ../module/crc
        ../module/debug
        ../module/debug/RTT
        ../module/static_buffer
        # ../module/tinyfs
        # ../module/tinycrypt/lib/include
        #'module/micro-ecc
        #'module/adpcm
        #'module/ble
        #'module/ble/prf
  )

  zephyr_library_sources(
    # MBOX 驱动依赖 sw_fifo_full() / sw_fifo_empty()，二者只定义在
    # module/static_buffer/fifo.c。此前该文件从未参与 raptor 构建
    # （实测：bringup_tick 与 bringup_uart12 的 compile_commands.json 里
    # 均为 0 命中），打开 CONFIG_MBOX_LINKEDSEMI 会在链接期报
    # undefined reference to `sw_fifo_full`。
    ../module/static_buffer/fifo.c
    ../hal_driver/src/ls_hal_ssiv2.c
    ../soc/rv32/raptor/ls_msp_ssiv2.c
    ../soc/rv32/raptor/ls_soc_gpio.c
    ../soc/rv32/raptor/cpu.c
    ../hal_driver/src/ls_hal_iwdgv2.c
    ../soc/rv32/raptor/ls_msp_iwdg.c
  )

  # zephyr_link_libraries(

  # )

  zephyr_compile_definitions(RAPTOR)
  zephyr_compile_definitions(GLOBAL_OUTPUT_LVL=0)
  zephyr_compile_definitions(CONFIG_INTC_CLIC)

  if(CONFIG_BUILD_OUTPUT_BIN)
    string(REPLACE "/" "_" CONFIG_BOARD_TARGET_MODIFIED "${CONFIG_BOARD_TARGET}")
    string(REPLACE "@" "_" CONFIG_BOARD_TARGET_MODIFIED_2 "${CONFIG_BOARD_TARGET_MODIFIED}")

    set(RAPTOR_FLASH_BIN ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin)

    add_custom_command(
      OUTPUT ${RAPTOR_FLASH_BIN}
      COMMAND ${PYTHON_EXECUTABLE} ${ZEPHYR_CURRENT_MODULE_DIR}/tools/raptor/header_merge_non_secure.py
              -i ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}.bin
              -o ${RAPTOR_FLASH_BIN}
              -a ${CONFIG_FLASH_BASE_ADDRESS}
              -p 512
      DEPENDS ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}.bin
              ${ZEPHYR_CURRENT_MODULE_DIR}/tools/raptor/header_merge_non_secure.py
      COMMENT "Generating headed image ${RAPTOR_FLASH_BIN}"
      VERBATIM
    )
    add_custom_target(raptor_flash_bin ALL DEPENDS ${RAPTOR_FLASH_BIN})

    set(RAPTOR_BOOTRAM_DIR ${ZEPHYR_CURRENT_MODULE_DIR}/bootloader/boot_ram/raptor)
    # bram_layout.h is the single source of truth: both the merge offset and
    # the boot_ram jump offset derive from it.
    set(_BRAM_LAYOUT_H ${RAPTOR_BOOTRAM_DIR}/bram_layout.h)
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${_BRAM_LAYOUT_H}")
    file(STRINGS "${_BRAM_LAYOUT_H}" _BRAM_LAYOUT_DEFINE
         REGEX "^#define[ ]+RAPTOR_SECONDARY_IMAGE_OFFSET[ ]+0x[0-9A-Fa-f]+")
    if(NOT _BRAM_LAYOUT_DEFINE)
      message(FATAL_ERROR "RAPTOR_SECONDARY_IMAGE_OFFSET not found in ${_BRAM_LAYOUT_H}")
    endif()
    string(REGEX REPLACE "^#define[ ]+RAPTOR_SECONDARY_IMAGE_OFFSET[ ]+" "" _BRAM_OFF_HEX "${_BRAM_LAYOUT_DEFINE}")
    math(EXPR RAPTOR_ZEPHYR_OFF "${_BRAM_OFF_HEX}")
    math(EXPR _BRAM_OFF_HEX "${RAPTOR_ZEPHYR_OFF}" OUTPUT_FORMAT HEXADECIMAL)

    if(CONFIG_BRAM_MERGE_IMAGE)
      # CONFIG_BRAM_HEADER_BINARY selects the boot_ram header source:
      #   non-empty -> use the external header for the merge; no scons runs in ninja;
      #   empty     -> build the header with scons as part of the ninja graph.
      # Both paths declare the header file as a real dependency of the merge.
      if(NOT "${CONFIG_BRAM_HEADER_BINARY}" STREQUAL "")
        get_filename_component(_BRAM_HDR "${CONFIG_BRAM_HEADER_BINARY}" ABSOLUTE
          BASE_DIR "${PROJECT_BINARY_DIR}")
        message(STATUS "raptor boot_ram header (external): ${_BRAM_HDR}")
      else()
        find_program(SCONS_EXECUTABLE scons REQUIRED
          HINTS $ENV{VIRTUAL_ENV}/bin $ENV{PYTHON_VENV_ZEPHYR_PATH}/bin)

        get_filename_component(_BRAM_CC "${CMAKE_C_COMPILER}" ABSOLUTE)
        execute_process(COMMAND "${_BRAM_CC}" --version
          OUTPUT_VARIABLE _BRAM_CC_VERSION OUTPUT_STRIP_TRAILING_WHITESPACE ERROR_QUIET)
        string(REGEX REPLACE "\n.*" "" _BRAM_CC_VERSION "${_BRAM_CC_VERSION}")

        set(_BRAM_OUT ${PROJECT_BINARY_DIR}/LS_SDK/boot_ram_raptor)
        set(_BRAM_CONFIG ${PROJECT_BINARY_DIR}/boot_ram_raptor.config)
        string(CONCAT _BRAM_CONFIG_CONTENT
          "CMAKE_C_COMPILER=${_BRAM_CC}\n"
          "CMAKE_C_COMPILER_VERSION=${_BRAM_CC_VERSION}\n"
          "PYTHON_EXECUTABLE=${PYTHON_EXECUTABLE}\n"
          "SCONS_EXECUTABLE=${SCONS_EXECUTABLE}\n")
        set(_BRAM_CONFIG_OLD "")
        if(EXISTS "${_BRAM_CONFIG}")
          file(READ "${_BRAM_CONFIG}" _BRAM_CONFIG_OLD)
        endif()
        if(NOT _BRAM_CONFIG_OLD STREQUAL _BRAM_CONFIG_CONTENT)
          file(REMOVE_RECURSE "${_BRAM_OUT}")
          file(WRITE "${_BRAM_CONFIG}" "${_BRAM_CONFIG_CONTENT}")
        endif()

        set(_BRAM_RAW_HDR ${_BRAM_OUT}/raptor/boot_ram_header.bin)
        set(_BRAM_HDR ${PROJECT_BINARY_DIR}/LS_SDK/boot_ram_raptor.hdr)

        add_custom_target(raptor_boot_ram ALL
          COMMAND ${CMAKE_COMMAND} -E env
                  "RAPTOR_CC=${_BRAM_CC}"
                  ${SCONS_EXECUTABLE}
                  ic=raptor
                  OUTDIR=${_BRAM_OUT}
                  PYTHON=${PYTHON_EXECUTABLE}
          COMMAND ${CMAKE_COMMAND} -E copy_if_different "${_BRAM_RAW_HDR}" "${_BRAM_HDR}"
          WORKING_DIRECTORY ${RAPTOR_BOOTRAM_DIR}
          BYPRODUCTS ${_BRAM_HDR}
          COMMENT "Building raptor boot_ram with scons"
          VERBATIM)
        message(STATUS "raptor boot_ram header (scons fallback): ${_BRAM_HDR}")
      endif()
      set(RAPTOR_BOOTRAM_BIN
          ${PROJECT_BINARY_DIR}/${CONFIG_KERNEL_BIN_NAME}_flash_bram_${CONFIG_BOARD_TARGET_MODIFIED_2}.bin)
      add_custom_command(
        OUTPUT "${RAPTOR_BOOTRAM_BIN}"
        COMMAND ${PYTHON_EXECUTABLE} ${ZEPHYR_CURRENT_MODULE_DIR}/tools/qsh/file_merge.py
                -i "${_BRAM_HDR}"         -a 0
                -i "${RAPTOR_FLASH_BIN}"  -a ${RAPTOR_ZEPHYR_OFF}
                -o "${RAPTOR_BOOTRAM_BIN}"
        DEPENDS "${_BRAM_HDR}" "${RAPTOR_FLASH_BIN}"
                ${ZEPHYR_CURRENT_MODULE_DIR}/tools/qsh/file_merge.py
        COMMENT "Merging boot_ram@0x0 + zephyr@offset ${_BRAM_OFF_HEX} -> ${RAPTOR_BOOTRAM_BIN}"
        VERBATIM)

      add_custom_target(raptor_flash_bram_bin ALL DEPENDS ${RAPTOR_BOOTRAM_BIN})
      set_property(DIRECTORY APPEND PROPERTY
                   ADDITIONAL_CLEAN_FILES ${PROJECT_BINARY_DIR}/LS_SDK)
    else()
      message(STATUS "raptor boot_ram image merge disabled")
    endif()
  # riscv64-unknown-elf-objdump.exe -d -r -x  zephyr.elf > production.asm
endif()
endif()
