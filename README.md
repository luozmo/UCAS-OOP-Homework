# UCAS-OOP-Homework
面向对象程序设计课程作业

## 目录说明

- `Project/`：ChampSim 源码及本课程对 ChampSim 的扩展实现；
- `assignment/`、`Assignment1/`：课程作业材料；
- `presentation/`、`report/`：课程汇报与报告材料。

## ChampSim 扩展源码范围

以下仅列出本项目修改或新增的源码文件，按四个功能部分归类。不包含测试、运行日志、实验结果、trace、编译产物、文档和汇报材料。

### 1. 指标定义与结构化输出

- `Project/inc/metric_definition.h`
- `Project/inc/metric_record.h`
- `Project/inc/metric_registry.h`
- `Project/src/metric_registry.cc`
- `Project/inc/builtin_metrics.h`
- `Project/src/builtin_metrics.cc`
- `Project/inc/metric_sink.h`
- `Project/inc/jsonl_metric_sink.h`
- `Project/src/jsonl_metric_sink.cc`
- `Project/inc/metric_definition_writer.h`
- `Project/src/metric_definition_writer.cc`
- `Project/inc/phase_metric_extractor.h`
- `Project/src/phase_metric_extractor.cc`
- `Project/src/main.cc`

### 2. 仲裁器与候选缓冲

- `Project/inc/prefetch_candidate.h`
- `Project/inc/prefetch_candidate_buffer.h`
- `Project/src/prefetch_candidate_buffer.cc`
- `Project/inc/prefetch_arbiter.h`
- `Project/src/prefetch_arbiter.cc`
- `Project/inc/prefetch_arbiter_policy.h`
- `Project/inc/cache_builder.h`
- `Project/config/defaults.py`
- `Project/config/parse.py`
- `Project/config/instantiation_file.py`

### 3. 反馈调节与 Cache 集成

- `Project/inc/cache.h`
- `Project/src/cache.cc`
- `Project/inc/cache_stats.h`
- `Project/src/cache_stats.cc`
- `Project/inc/channel.h`
- `Project/inc/block.h`
- `Project/inc/dram_controller.h`
- `Project/src/dram_controller.cc`
- `Project/inc/prefetch_enqueue_target.h`
- `Project/inc/cache_prefetch_enqueue_adapter.h`
- `Project/src/cache_prefetch_enqueue_adapter.cc`

该部分包含预取来源掩码传播、逐来源统计、及时性反馈、周期性候选冲洗、仲裁结果入队，以及 Cache 入队适配器。

### 4. 并行实验与图表生成

- `Project/experiment_runner/__init__.py`
- `Project/experiment_runner/__main__.py`
- `Project/experiment_runner/spec.py`
- `Project/experiment_runner/execution.py`
- `Project/experiment_runner/runner.py`
- `Project/experiment_runner/batch.py`
- `Project/experiment_runner/manifest.py`
- `Project/experiment_runner/comparison.py`
- `Project/experiment_runner/compare_cli.py`
- `Project/experiment_runner/batch_cli.py`
- `Project/experiment_runner/charts.py`

该部分包含单次实验执行、执行后端抽象、并行批处理、声明式清单加载、指标自动比较和图表渲染。

> 说明：测试文件、实验配置与结果文件、运行日志、编译产物、文档和汇报文件不包含在上述源码范围内。