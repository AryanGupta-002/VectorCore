
# vectorCore

**A vector search engine built from scratch.**

**Initial Git Commit**  
Created by **Aryan Gupta**

---

## What is vectorCore?

`vectorCore` is an experimental project focused on understanding and implementing the core concepts behind modern vector search engines.

The goal is to build a vector search engine from the ground up, starting with fundamental mathematical operations and gradually progressing towards Approximate Nearest Neighbour (ANN) search algorithms.

Rather than relying on existing vector database libraries, this project aims to explore how vector storage, similarity calculations, indexing, and retrieval work internally.

## What Does a Vector Search Engine Do?

Imagine that every document, image, or piece of data is represented by a high-dimensional numerical vector.

Given a query vector, a vector search engine must efficiently retrieve the vectors that are most similar to it.

A straightforward approach is **brute-force search**, where the engine calculates similarity against every stored vector.

However, as the dataset grows, this approach becomes increasingly expensive.

The central engineering challenge is:

> How do we improve retrieval speed while maintaining acceptable search accuracy and memory consumption?

This is where indexing techniques and Approximate Nearest Neighbour (ANN) algorithms become important.

## Understanding Vector Search

Let's start with a simple two-dimensional example.

Suppose we have three documents, each represented by a point in a two-dimensional coordinate system.

We want to identify which document is closest to a given query point.

### Example

Consider the following query:

- Query X: `3.5`
- Query Y: `4.0`

And three documents:

| Document | Distance from Query |
|---|---:|
| Document A | 1.80 units |
| Document B | 1.80 units |
| Document C | 4.61 units |

Document A and Document B are equally close to the query, making them the nearest neighbours in this example.

### The Mathematics Behind It

For two-dimensional vectors, Euclidean distance is calculated using:

\[
d = \sqrt{(x_1-x_2)^2+(y_1-y_2)^2}
\]

The same concept extends to higher dimensions.

For two vectors with `n` dimensions:

\[
d(\mathbf{x},\mathbf{y}) =
\sqrt{\sum_{i=1}^{n}(x_i-y_i)^2}
\]

Now imagine extending this concept:

- From 2 dimensions to hundreds or thousands of dimensions.
- From 3 documents to millions of vectors.
- From a simple distance calculation to an optimized retrieval system.

That is the problem vectorCore aims to explore.

## Initial Search Engine Architecture

The first version of vectorCore will focus on implementing an exact vector search engine.

Its fundamental operations will be:

1. Store vectors in memory.
2. Calculate distances or similarity scores.
3. Find the closest vectors.
4. Return the top K results.

The initial implementation will use straightforward data structures and algorithms before introducing more advanced indexing techniques.

## Implementation Scope

| Module | What We Build |
|---|---|
| Vector Storage | Contiguous floating-point arrays |
| Similarity Metrics | Cosine similarity, Euclidean distance, and dot product |
| Exact Search | Brute-force K-nearest-neighbour search |
| Approximate Search | Graph-based approximate nearest-neighbour indexing |
| Data Structures | Adjacency lists, priority queues, and candidate heaps |
| Persistence | Binary serialization and index loading |
| Concurrency | Parallel query execution (stretch goal) |
| Python Integration | Python bindings or a lightweight service |
| Benchmarking | Recall@K, latency, memory usage, and indexing time |

## Development Roadmap

The implementation will follow a progressive learning and development path.

| Stage | What We Need to Learn | Difficulty |
|---|---|---|
| V1 | Vectors and distance functions | Easy |
| V2 | Top-K retrieval using heaps | Easy–Medium |
| V3 | Binary persistence | Medium |
| V4 | Performance benchmarking | Medium |
| V5 | Approximate search using clustering or graphs | Hard |
| V6 | Full HNSW implementation | Very Hard |

### V1 — Vectors and Distance Functions

Build the foundation of the engine.

- Represent vectors using floating-point arrays.
- Implement vector storage.
- Implement Euclidean distance.
- Implement cosine similarity.
- Implement dot product.

### V2 — Top-K Retrieval

Implement exact nearest-neighbour search.

- Compare a query against stored vectors.
- Identify the nearest neighbours.
- Implement efficient Top-K retrieval using heaps.
- Return ranked search results.

### V3 — Binary Persistence

Introduce data persistence.

- Serialize vectors into binary files.
- Load previously stored vectors.
- Understand binary data layouts.
- Avoid unnecessary memory overhead.

### V4 — Performance Benchmarking

Measure how efficiently the engine performs.

Important metrics include:

- Query latency.
- Indexing time.
- Memory consumption.
- Throughput.
- Search performance as dataset size increases.

### V5 — Approximate Nearest-Neighbour Search

Move beyond brute-force retrieval.

Explore indexing techniques that reduce the number of distance calculations required during a query.

Potential approaches include:

- Clustering-based indexing.
- Graph-based indexing.
- Navigable proximity graphs.

### V6 — Full HNSW Implementation

The advanced goal is to implement **Hierarchical Navigable Small World (HNSW)** indexing.

HNSW uses a hierarchical graph structure to enable efficient approximate nearest-neighbour retrieval.

For the first release, the target is a simpler single-layer navigable graph that can be benchmarked against exact search.

A full HNSW implementation will be treated as a later milestone.

## Learning Objectives

Through vectorCore, the goal is to develop a deeper understanding of:

- Linear algebra and vector mathematics.
- Memory management and contiguous data structures.
- Efficient search algorithms.
- Priority queues and heaps.
- Graph data structures and traversal.
- Approximate nearest-neighbour algorithms.
- Binary serialization and persistence.
- Performance optimization and benchmarking.
- Concurrency and parallel execution.

## Project Philosophy

The idea behind vectorCore is simple:

**Build from first principles. Understand the internals. Optimize only after understanding the fundamentals.**

Instead of starting with a complex ANN algorithm, the project begins with a basic brute-force implementation and gradually introduces the engineering techniques required to scale it.

Every stage should produce something functional, measurable, and understandable.

---

## Author

**Aryan Gupta**

*Initial Git Commit — vectorCore*
